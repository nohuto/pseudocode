/*
 * XREFs of NtCompositionInputThread
 * Callers:
 *     <none>
 * Callees:
 *     ?DwmInputThread@CInputManager@@IEAAJPEAX0H@Z
 *     _guard_dispatch_icall_nop
 *     UserIsCurrentProcessDwm
 */

__int64 __fastcall NtCompositionInputThread(void *a1, void *a2, int a3)
{
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  CInputManager *v9; // rcx

  if ( !qword_1C028E120 || (int)qword_1C028E120() < 0 )
  {
    return 3221225474LL;
  }
  if ( !UserIsCurrentProcessDwm(v7, v6, v8) )
  {
    return 3221225506LL;
  }
  if ( g_pInputManager )
  {
    return CInputManager::DwmInputThread(v9, a1, a2, a3);
  }
  return 3221225473LL;
}
