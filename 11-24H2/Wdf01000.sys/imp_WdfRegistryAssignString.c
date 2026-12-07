/*
 * XREFs of imp_WdfRegistryAssignString
 * Callers:
 *     <none>
 * Callees:
 *     ?_VerifyStateSeparationRegistryPolicy@FxRegKey@@SAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     ?FxObjectHandleGetPtr@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAX@Z
 *     ?FxObjectHandleGetPtrAndGlobals@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAXGPEAPEAXPEAPEAU1@@Z
 *     ?FxValidateUnicodeString@@YAJPEAU_FX_DRIVER_GLOBALS@@PEBU_UNICODE_STRING@@@Z
 *     ?FxVerifierCheckIrqlLevel@@YAJPEAU_FX_DRIVER_GLOBALS@@E@Z
 *     ?FxVerifierNullBugCheck@@YAXPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 *     WPP_IFR_SF_qd
 */

__int64 __fastcall imp_WdfRegistryAssignString(
        _WDF_DRIVER_GLOBALS *DriverGlobals,
        WDFKEY__ *Key,
        _UNICODE_STRING *ValueName,
        WDFSTRING__ *String)
{
  __int64 result; // rax
  NTSTATUS _a2; // edi
  FxString *pString; // [rsp+40h] [rbp-10h] BYREF
  ULONG_PTR retaddr; // [rsp+68h] [rbp+18h]
  _FX_DRIVER_GLOBALS *pFxDriverGlobals; // [rsp+70h] [rbp+20h] BYREF
  FxRegKey *pKey; // [rsp+80h] [rbp+30h] BYREF

  pFxDriverGlobals = 0LL;
  pString = 0LL;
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
  if ( !String )
  {
    FxVerifierNullBugCheck(pFxDriverGlobals, retaddr);
  }
  result = FxVerifierCheckIrqlLevel(pFxDriverGlobals, 0);
  if ( (int)result >= 0 )
  {
    result = FxValidateUnicodeString(pFxDriverGlobals, ValueName);
    if ( (int)result >= 0 )
    {
      FxObjectHandleGetPtr(pFxDriverGlobals, (unsigned __int64)String, 0x1007u, (void **)&pString);
      _a2 = ZwSetValueKey(
              pKey->m_Key,
              ValueName,
              0,
              1u,
              pString->m_UnicodeString.Buffer,
              (unsigned __int16)(pString->m_UnicodeString.Length + 2));
      if ( _a2 < 0 )
      {
        WPP_IFR_SF_qd(pFxDriverGlobals, 2u, 2u, 0x27u, (_GUID *)WPP_FxRegistryAPI_cpp_Traceguids, Key, _a2);
      }
      else
      {
        FxRegKey::_VerifyStateSeparationRegistryPolicy(pKey->m_Globals, pKey->m_Key);
      }
      return (unsigned int)_a2;
    }
  }
  return result;
}
