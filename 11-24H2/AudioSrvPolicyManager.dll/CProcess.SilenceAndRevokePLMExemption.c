/*
 * XREFs of ?SilenceAndRevokePLMExemption@CProcess@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?SilenceAndRevokePLMExemption@CApplicationManager@@QEAAXPEAVCApplication@@@Z
 */

__int64 __fastcall CProcess::SilenceAndRevokePLMExemption(struct CApplication **this)
{
  if ( g_ApplicationManager )
  {
    CApplicationManager::SilenceAndRevokePLMExemption(g_ApplicationManager, this[28]);
  }
  return 0LL;
}
