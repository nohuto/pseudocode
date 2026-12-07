/*
 * XREFs of imp_WdfChildListRetrievePdo
 * Callers:
 *     <none>
 * Callees:
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?GetDeviceFromId@FxChildList@@QEAAPEAVFxDevice@@PEAU_WDF_CHILD_RETRIEVE_INFO@@@Z
 *     WPP_IFR_SF_D
 *     WPP_IFR_SF_dd
 *     WPP_IFR_SF_Ddd
 *     WPP_IFR_SF_q
 *     WPP_IFR_SF_qqd
 */

WDFDEVICE__ *__fastcall imp_WdfChildListRetrievePdo(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFCHILDLIST__ *DeviceList,
        _WDF_CHILD_RETRIEVE_INFO *RetrieveInfo)
{
  unsigned __int8 v5; // dl
  unsigned int v6; // r8d
  unsigned __int16 v7; // r9
  _FX_DRIVER_GLOBALS *v8; // rbx
  _WDF_CHILD_IDENTIFICATION_DESCRIPTION_HEADER *IdentificationDescription; // rax
  FxChildList *v10; // rcx
  unsigned int m_IdentificationDescriptionSize; // edx
  _WDF_CHILD_ADDRESS_DESCRIPTION_HEADER *AddressDescription; // rdx
  unsigned __int64 DeviceFromId; // rax
  const void *_a2; // rdi
  unsigned int m_AddressDescriptionSize; // eax
  _GUID *traceGuid; // [rsp+20h] [rbp-48h]
  ULONG_PTR retaddr; // [rsp+68h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+70h] [rbp+8h] BYREF
  FxChildList *pList; // [rsp+80h] [rbp+18h] BYREF

  pList = 0LL;
  pFxDriverGlobals = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)DeviceList,
    0x1029u,
    (void **)&pList,
    &pFxDriverGlobals);
  v8 = pFxDriverGlobals;
  if ( pFxDriverGlobals->FxVerboseOn )
  {
    WPP_IFR_SF_q(pFxDriverGlobals, 5u, 0xCu, 0x2Cu, (_GUID *)WPP_FxChildListAPI_cpp_Traceguids, DeviceList);
  }
  if ( !RetrieveInfo )
  {
    FxVerifierNullBugCheck(v8, retaddr);
  }
  if ( RetrieveInfo->Size != 40 )
  {
    WPP_IFR_SF_Ddd(v8, v5, v6, v7, traceGuid, RetrieveInfo->Size);
    return 0LL;
  }
  IdentificationDescription = RetrieveInfo->IdentificationDescription;
  if ( !IdentificationDescription )
  {
    WPP_IFR_SF_D(v8, 2u, 0xCu, 0x2Eu, (_GUID *)WPP_FxChildListAPI_cpp_Traceguids, 0xC000000D);
    return 0LL;
  }
  v10 = pList;
  m_IdentificationDescriptionSize = pList->m_IdentificationDescriptionSize;
  if ( m_IdentificationDescriptionSize != IdentificationDescription->IdentificationDescriptionSize )
  {
    WPP_IFR_SF_dd(
      v8,
      2u,
      0xCu,
      0x2Fu,
      (_GUID *)WPP_FxChildListAPI_cpp_Traceguids,
      IdentificationDescription->IdentificationDescriptionSize,
      m_IdentificationDescriptionSize);
    return 0LL;
  }
  AddressDescription = RetrieveInfo->AddressDescription;
  if ( AddressDescription )
  {
    m_AddressDescriptionSize = pList->m_AddressDescriptionSize;
    if ( m_AddressDescriptionSize )
    {
      if ( m_AddressDescriptionSize == AddressDescription->AddressDescriptionSize )
      {
        goto LABEL_8;
      }
      WPP_IFR_SF_dd(
        v8,
        2u,
        0xCu,
        0x31u,
        (_GUID *)WPP_FxChildListAPI_cpp_Traceguids,
        AddressDescription->AddressDescriptionSize,
        m_AddressDescriptionSize);
    }
    else
    {
      WPP_IFR_SF_D(v8, 2u, 0xCu, 0x30u, (_GUID *)WPP_FxChildListAPI_cpp_Traceguids, 0xC0000010);
    }
    return 0LL;
  }
LABEL_8:
  RetrieveInfo->Status = WdfChildListRetrieveDeviceUndefined;
  DeviceFromId = (unsigned __int64)FxChildList::GetDeviceFromId(v10, RetrieveInfo);
  if ( DeviceFromId )
  {
    _a2 = (const void *)(DeviceFromId ^ 0xFFFFFFFFFFFFFFF8uLL);
    if ( !*(_WORD *)(DeviceFromId + 10) )
    {
      _a2 = 0LL;
    }
  }
  else
  {
    _a2 = 0LL;
  }
  if ( v8->FxVerboseOn )
  {
    WPP_IFR_SF_qqd(
      v8,
      5u,
      0xCu,
      0x32u,
      (_GUID *)WPP_FxChildListAPI_cpp_Traceguids,
      DeviceList,
      _a2,
      RetrieveInfo->Status);
  }
  return (WDFDEVICE__ *)_a2;
}
