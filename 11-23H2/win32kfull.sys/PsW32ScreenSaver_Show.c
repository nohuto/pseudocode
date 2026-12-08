/*
 * XREFs of PsW32ScreenSaver_Show
 * Callers:
 *     <none>
 * Callees:
 *     ?IsHungWindow@@YA_NPEBUtagWND@@@Z
 *     ?StartScreenSaver@@YAXH@Z
 *     _PostMessage
 */

void __fastcall PsW32ScreenSaver_Show(__int64 a1, __int64 a2, __int64 a3)
{
  const struct tagTHREADINFO **v3; // rcx

  if ( gpqForeground && (v3 = *(const struct tagTHREADINFO ***)(gpqForeground + 128LL)) != 0LL && !IsHungWindow(v3) )
  {
    if ( (*gpsi & 0x200) != 0 )
    {
      StartScreenSaver(1LL, a2, a3);
    }
    PostMessage(*(struct tagWND **)(gpqForeground + 128LL), 0x112u, 0xF140uLL, (__int128 *)((*gpsi >> 9) & 1));
  }
  else
  {
    StartScreenSaver(0LL, a2, a3);
  }
}
