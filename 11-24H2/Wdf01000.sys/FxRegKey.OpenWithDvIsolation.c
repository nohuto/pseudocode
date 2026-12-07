/*
 * XREFs of ?OpenWithDvIsolation@FxRegKey@@QEAAJPEAXPEBU_UNICODE_STRING@@KPEAU_FX_DRIVER_GLOBALS@@@Z
 * Callers:
 *     imp_WdfRegistryOpenKey
 * Callees:
 *     ?_OpenKey@FxRegKey@@SAJPEAXPEBU_UNICODE_STRING@@PEAPEAXK@Z
 *     ?DvIsolationRulesClearCallerContext@FxRegKey@@SAXXZ
 *     ?DvIsolationRulesSetCallerContext@FxRegKey@@SAEPEAU_FX_DRIVER_GLOBALS@@PEAX@Z
 */

__int64 __fastcall FxRegKey::OpenWithDvIsolation(
        FxRegKey *this,
        void *ParentKey,
        _UNICODE_STRING *KeyName,
        ACCESS_MASK DesiredAccess,
        _FX_DRIVER_GLOBALS *pFxDriverGlobals)
{
  unsigned __int8 v6; // di
  unsigned int v10; // ebx

  v6 = 0;
  if ( pFxDriverGlobals && pFxDriverGlobals->FxVerifierOn )
  {
    v6 = FxRegKey::DvIsolationRulesSetCallerContext(pFxDriverGlobals, pFxDriverGlobals->ImageAddress);
  }
  v10 = FxRegKey::_OpenKey(ParentKey, KeyName, &this->m_Key, DesiredAccess);
  if ( v6 )
  {
    FxRegKey::DvIsolationRulesClearCallerContext();
  }
  return v10;
}
