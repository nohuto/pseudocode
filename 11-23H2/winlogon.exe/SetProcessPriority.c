/*
 * XREFs of ?SetProcessPriority@@YAHXZ
 * Callers:
 *     WinMain
 * Callees:
 *     WPP_SF_
 */

__int64 SetProcessPriority(void)
{
  HANDLE CurrentProcess; // rax
  HANDLE CurrentThread; // rax
  WPP_TRACE_CONTROL_BLOCK *v3; // rcx
  unsigned __int16 v4; // dx

  CurrentProcess = GetCurrentProcess();
  if ( !SetPriorityClass(CurrentProcess, 0x80u) )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
      || WPP_GLOBAL_Control->Level < 2u )
    {
      return 0LL;
    }
    v4 = 19;
    goto LABEL_12;
  }
  CurrentThread = GetCurrentThread();
  if ( SetThreadPriority(CurrentThread, 2) )
  {
    return 1LL;
  }
  v3 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    v4 = 20;
LABEL_12:
    WPP_SF_(v3->Logger, v4, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
  return 0LL;
}
