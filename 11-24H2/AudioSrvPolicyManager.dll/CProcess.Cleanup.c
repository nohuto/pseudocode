/*
 * XREFs of ?Cleanup@CProcess@@QEAAJH@Z
 * Callers:
 *     ??1CApplicationManager@@MEAA@XZ
 *     ?RemoveProcess@CApplicationManager@@QEAAJPEAVCProcess@@@Z
 * Callees:
 *     ?CleanupProcessTerminationWatcher@CProcess@@IEAAJH@Z
 *     ?NotifyPLM@CProcess@@QEAAXW4_PLM_EXEMPTION@@@Z
 */

__int64 __fastcall CProcess::Cleanup(CProcess *this, int a2)
{
  CProcess::CleanupProcessTerminationWatcher(this, a2);
  CProcess::NotifyPLM((__int64)this, 1);
  return 0LL;
}
