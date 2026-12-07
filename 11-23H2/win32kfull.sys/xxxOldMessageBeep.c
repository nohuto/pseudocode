/*
 * XREFs of xxxOldMessageBeep
 * Callers:
 *     xxxMessageBeep
 * Callees:
 *     ?xxxUserBeep@@YAHKK_N@Z
 *     xxxSoundSentry
 */

__int64 xxxOldMessageBeep()
{
  unsigned int v0; // ebx

  if ( (gdwPUDFlags & 0x80000) != 0 )
  {
    UserSessionSwitchLeaveCrit();
    v0 = xxxUserBeep(0x1B8u, 125, 1);
    EnterCrit(1LL, 0LL);
    return v0;
  }
  else
  {
    xxxSoundSentry();
    return 1LL;
  }
}
