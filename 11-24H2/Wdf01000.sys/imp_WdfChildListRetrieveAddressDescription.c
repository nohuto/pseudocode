/*
 * XREFs of imp_WdfChildListRetrieveAddressDescription
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?GetAddressDescription@FxChildList@@QEAAJPEAU_WDF_CHILD_IDENTIFICATION_DESCRIPTION_HEADER@@PEAU_WDF_CHILD_ADDRESS_DESCRIPTION_HEADER@@@Z
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_DDd
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall imp_WdfChildListRetrieveAddressDescription(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFCHILDLIST__ *DeviceList,
        _WDF_CHILD_IDENTIFICATION_DESCRIPTION_HEADER *IdentificationDescription,
        _WDF_CHILD_ADDRESS_DESCRIPTION_HEADER *AddressDescription)
{
  _FX_DRIVER_GLOBALS *v7; // rdi
  unsigned int IdentificationDescriptionSize; // edx
  unsigned int _a3; // eax
  unsigned __int16 v10; // r9
  unsigned int v11; // ebx
  int v12; // eax
  ULONG_PTR retaddr; // [rsp+68h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+70h] [rbp+8h] BYREF
  FxChildList *pList; // [rsp+80h] [rbp+18h] BYREF

  pFxDriverGlobals = 0LL;
  pList = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)DeviceList,
    0x1029u,
    (void **)&pList,
    &pFxDriverGlobals);
  v7 = pFxDriverGlobals;
  if ( pFxDriverGlobals->FxVerboseOn )
  {
    WPP_IFR_SF_q(pFxDriverGlobals, 5u, 0xCu, 0xEu, (_GUID *)WPP_FxChildListAPI_cpp_Traceguids, DeviceList);
  }
  if ( !IdentificationDescription )
  {
    FxVerifierNullBugCheck(v7, retaddr);
  }
  if ( !AddressDescription )
  {
    FxVerifierNullBugCheck(v7, retaddr);
  }
  IdentificationDescriptionSize = IdentificationDescription->IdentificationDescriptionSize;
  _a3 = pList->m_IdentificationDescriptionSize;
  if ( _a3 != IdentificationDescription->IdentificationDescriptionSize )
  {
    v10 = 15;
LABEL_9:
    v11 = -1073741808;
    WPP_IFR_SF_DDd(
      v7,
      IdentificationDescriptionSize,
      0xCu,
      v10,
      (_GUID *)WPP_FxChildListAPI_cpp_Traceguids,
      IdentificationDescriptionSize,
      _a3,
      -1073741808);
    return v11;
  }
  _a3 = pList->m_AddressDescriptionSize;
  if ( !_a3 )
  {
    v11 = -1073741808;
    WPP_IFR_SF_D(v7, 2u, 0xCu, 0x10u, (_GUID *)WPP_FxChildListAPI_cpp_Traceguids, 0xC0000010);
    return v11;
  }
  IdentificationDescriptionSize = AddressDescription->AddressDescriptionSize;
  if ( _a3 != AddressDescription->AddressDescriptionSize )
  {
    v10 = 17;
    goto LABEL_9;
  }
  v12 = FxChildList::GetAddressDescription(pList, IdentificationDescription, AddressDescription);
  v11 = v12;
  if ( v7->FxVerboseOn )
  {
    WPP_IFR_SF_qd(v7, 5u, 0xCu, 0x12u, (_GUID *)WPP_FxChildListAPI_cpp_Traceguids, DeviceList, v12);
  }
  return v11;
}
