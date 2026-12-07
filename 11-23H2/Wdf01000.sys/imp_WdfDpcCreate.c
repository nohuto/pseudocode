/*
 * XREFs of imp_WdfDpcCreate
 * Callers:
 *     <none>
 * Callees:
 *     ?_Create@FxDpc@@SAJPEAU_FX_DRIVER_GLOBALS@@PEAU_WDF_DPC_CONFIG@@PEAU_WDF_OBJECT_ATTRIBUTES@@PEAVFxObject@@PEAPEAUWDFDPC__@@@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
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
  _FX_DRIVER_GLOBALS *v4; // rbx
  __int64 result; // rax
  unsigned __int8 v9; // dl
  _FX_DRIVER_GLOBALS *m_Globals; // rbx
  ULONG_PTR retaddr; // [rsp+48h] [rbp+0h]
  FxObject *pParent; // [rsp+50h] [rbp+8h] BYREF

  pParent = 0LL;
  v4 = (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8];
  result = FxValidateObjectAttributesForParentHandle((_FX_DRIVER_GLOBALS *)&DriverGlobals[-8], Attributes, 24);
  if ( (int)result >= 0 )
  {
    FxObjectHandleGetPtr(v4, (unsigned __int64)Attributes->ParentObject, 0x1000u, (void **)&pParent);
    m_Globals = pParent->m_Globals;
    if ( !Config )
    {
      FxVerifierNullBugCheck(pParent->m_Globals, retaddr);
    }
    if ( !Dpc )
    {
      FxVerifierNullBugCheck(pParent->m_Globals, retaddr);
    }
    if ( Config->Size == 24 )
    {
      result = FxValidateObjectAttributes(pParent->m_Globals, Attributes, 0);
      if ( (int)result >= 0 )
      {
        return FxDpc::_Create(m_Globals, Config, Attributes, pParent, Dpc);
      }
    }
    else
    {
      WPP_IFR_SF_DDd(m_Globals, v9, 0x12u, 0xAu, WPP_FxDpcApi_cpp_Traceguids, Config->Size, 24, -1073741820);
      return 3221225476LL;
    }
  }
  return result;
}
