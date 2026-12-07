/*
 * XREFs of ?ClearCachedForegroundWindow@CApplicationManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CApplicationManager::ClearCachedForegroundWindow(CApplicationManager *this)
{
  return (*(__int64 (__fastcall **)(PVOID))(*(_QWORD *)CApplicationManagerUtility::g_pIAMGlobals[16].Ptr + 40LL))(CApplicationManagerUtility::g_pIAMGlobals[16].Ptr);
}
