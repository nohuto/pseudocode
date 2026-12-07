/*
 * XREFs of ?UnselectRedirectionBitmapsInDCEs@@YAXQEAUtagWND@@@Z
 * Callers:
 *     UserRecreateRedirectionBitmap
 * Callees:
 *     ?WindowMatchesDCE@@YAHQEAUtagWND@@PEBUtagDCE@@@Z
 *     GreSelectRedirectionBitmap
 */

void __fastcall UnselectRedirectionBitmapsInDCEs(struct tagWND *const a1)
{
  __int64 v2; // r8
  __int64 *i; // rbx
  int v4; // ecx

  GreLockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
  for ( i = *(__int64 **)(gpDispInfo + 24LL); i; i = (__int64 *)*i )
  {
    v4 = *((_DWORD *)i + 16);
    if ( (v4 & 0x4404800) == 0x4000
      && i[2]
      && (v4 & 0x1000) != 0
      && (unsigned int)WindowMatchesDCE(a1, (const struct tagDCE *)i, v2)
      && !(unsigned int)GreSelectRedirectionBitmap(i[1], 0LL) )
    {
      GreSelectVisRgn(i[1], 0LL, 1LL);
    }
  }
  GreUnlockVisRgn(*(_QWORD *)(gpDispInfo + 40LL));
}
