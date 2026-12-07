/*
 * XREFs of imp_WdfDpcCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?_Create@FxDpc@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_DPC_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxObject@@PEAPEAUWDFDPC__@@@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxValidateObjectAttributes@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxValidateObjectAttributesForParentHandle@@YAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_OBJECT_ATTRIBUTES@@K@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     WPP_IFR_SF_DDd
 */

__int64 __fastcall imp_WdfDpcCreate(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        _WDF_DPC_CONFIG *Config,
        _WDF_OBJECT_ATTRIBUTES *Attributes,
        WDFDPC__ **Dpc)
{
  _FX_DRIVER_GLOBALS *v4; // rbp
  __int64 result; // rax
  unsigned __int8 v9; // dl
  FxObject *pParent; // [rsp+40h] [rbp-18h] BYREF
  ULONG_PTR retaddr; // [rsp+58h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+60h] [rbp+8h] BYREF

  pParent = 0LL;
  v4 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  pFxDriverGlobals = CONTAINING_RECORD(DriverGlobals, _FX_DRIVER_GLOBALS, Public);
  result = FxValidateObjectAttributesForParentHandle((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], Attributes, 24);
  if ( (int)result >= 0 )
  {
    FxObjectHandleGetPtrAndGlobals(
      v4,
      (unsigned __int64)Attributes->ParentObject,
      0x1000u,
      (void **)&pParent,
      &pFxDriverGlobals);
    if ( !Config )
    {
      FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
    }
    if ( !Dpc )
    {
      FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
    }
    if ( Config->Size == 24 )
    {
      result = FxValidateObjectAttributes(pFxDriverGlobals, Attributes, 0);
      if ( (int)result >= 0 )
      {
        return FxDpc::_Create(pFxDriverGlobals, Config, Attributes, pParent, Dpc);
      }
    }
    else
    {
      WPP_IFR_SF_DDd(
        pFxDriverGlobals,
        v9,
        0x12u,
        0xAu,
        (_GUID *)WPP_FxDpcApi_cpp_Traceguids,
        Config->Size,
        0x18u,
        -1073741820);
      return 3221225476LL;
    }
  }
  return result;
}
