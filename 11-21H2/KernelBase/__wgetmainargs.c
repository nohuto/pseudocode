/*
 * XREFs of __wgetmainargs @ 0x180084410
 * Callers:
 *     <none>
 * Callees:
 *     _wsetargv @ 0x1800B74EC (_wsetargv.c)
 */

__int64 __fastcall _wgetmainargs(int *a1, wchar_t ***a2)
{
  int v4; // r8d

  v4 = wsetargv();
  if ( v4 < 0 )
    RtlExitUserProcess(-1);
  *a1 = _argc;
  *a2 = _wargv;
  return (unsigned int)v4;
}
