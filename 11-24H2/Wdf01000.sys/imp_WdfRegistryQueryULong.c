/*
 * XREFs of imp_WdfRegistryQueryULong
 * Callers:
 *     <none>
 * Callees:
 *     ?_QueryULong@FxRegKey@@SAJPEAXPEBU_UNICODE_STRING@@PEAK@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxValidateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall imp_WdfRegistryQueryULong(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFKEY__ *Key,
        _UNICODE_STRING *ValueName,
        unsigned int *Value)
{
  __int64 result; // rax
  NTSTATUS _a2; // ebx
  ULONG_PTR retaddr; // [rsp+48h] [rbp+0h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+50h] [rbp+8h] BYREF
  FxRegKey *pKey; // [rsp+60h] [rbp+18h] BYREF

  pFxDriverGlobals = 0LL;
  pKey = 0LL;
  FxObjectHandleGetPtrAndGlobals(
    (_FX_DRIVER_GLOBALS *)&DriverGlobals[-8],
    (unsigned __int64)Key,
    0x1006u,
    (void **)&pKey,
    &pFxDriverGlobals);
  if ( !ValueName )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  if ( !Value )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  result = FxVerifierCheckIrqlLevel(pFxDriverGlobals, 0);
  if ( (int)result >= 0 )
  {
    result = FxValidateUnicodeString(pFxDriverGlobals, ValueName);
    if ( (int)result >= 0 )
    {
      _a2 = FxRegKey::_QueryULong(pKey->m_Key, ValueName, Value);
      if ( _a2 < 0 )
      {
        WPP_IFR_SF_qd(pFxDriverGlobals, 2u, 2u, 0x1Fu, (_GUID *)WPP_FxRegistryAPI_cpp_Traceguids, Key, _a2);
      }
      return (unsigned int)_a2;
    }
  }
  return result;
}
