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
  CUser *v3; // rcx
  unsigned __int16 v4; // dx

  CurrentProcess = GetCurrentProcess();
  if ( !SetPriorityClass(CurrentProcess, 0x80u) )
  {
    v3 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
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
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v4 = 20;
LABEL_12:
    WPP_SF_(*((_QWORD *)v3 + 2), v4, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
  }
  return 0LL;
}
