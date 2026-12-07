/*
 * XREFs of ?CreateWithDvIsolation@FxRegKey@@QEAAJPEAXPEBU_UNICODE_STRING@@KKPEAKPEAU_FX_DRIVER_GLOBALS@@@Z
 * Callers:
 *     imp_WdfRegistryCreateKey
 * Callees:
 *     ?_Create@FxRegKey@@SAJPEAXPEBU_UNICODE_STRING@@PEAPEAXKKPEAK@Z
 *     ?DvIsolationRulesClearCallerContext@FxRegKey@@SAXXZ
 *     ?DvIsolationRulesSetCallerContext@FxRegKey@@SAEPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 */

__int64 __fastcall FxRegKey::CreateWithDvIsolation(
        FxRegKey *this,
        void *ParentKey,
        _UNICODE_STRING *KeyName,
        ACCESS_MASK DesiredAccess,
        ULONG CreateOptions,
        unsigned int *CreateDisposition,
        _FX_DRIVER_GLOBALS *pFxDriverGlobals)
{
  unsigned __int8 v8; // di
  unsigned int v12; // ebx

  v8 = 0;
  if ( pFxDriverGlobals && pFxDriverGlobals->FxVerifierOn )
  {
    v8 = FxRegKey::DvIsolationRulesSetCallerContext(pFxDriverGlobals, pFxDriverGlobals->ImageAddress);
  }
  v12 = FxRegKey::_Create(ParentKey, KeyName, &this->m_Key, DesiredAccess, CreateOptions, CreateDisposition);
  if ( v8 )
  {
    FxRegKey::DvIsolationRulesClearCallerContext();
  }
  return v12;
}
