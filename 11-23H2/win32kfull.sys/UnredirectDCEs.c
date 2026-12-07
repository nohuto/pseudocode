/*
 * XREFs of UnredirectDCEs
 * Callers:
 *     ?xxxFW_DestroyAllChildren@@YAXPEAUtagWND@@@Z
 *     ?xxxSetParentWorker@@YAPEAUtagWND@@PEAU1@00H@Z
 *     UnsetRedirectedWindow
 * Callees:
 *     ?WindowMatchesDCE@@YAHQEAUtagWND@@PEBUtagDCE@@@Z
 *     ChangeRedirectionParentInDCEs
 *     GetStyleWindow
 *     UpdateRedirectedDCE
 */

__int64 __fastcall UnredirectDCEs(struct tagWND *a1)
{
  __int64 v2; // r8
  __int64 i; // rbx
  __int16 v4; // r11

  if ( GetStyleWindow((__int64)a1, 2848) )
  {
    return ChangeRedirectionParentInDCEs(a1, 0);
  }
  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  for ( i = *(_QWORD *)(gpDispInfo + 24LL); i; i = *(_QWORD *)i )
  {
    if ( (*(_DWORD *)(i + 64) & 0x4400800) == 0
      && *(_QWORD *)(i + 16)
      && (unsigned int)WindowMatchesDCE(a1, (const struct tagDCE *)i, v2)
      && (v4 & 0x1002) != 2 )
    {
      UpdateRedirectedDCE(i, 0);
    }
  }
  return GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
}
