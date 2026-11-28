/*
 * XREFs of __wgetmainargs @ 0x1800880A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B237C @ 0x1800B237C (sub_1800B237C.c)
 */

__int64 __fastcall _wgetmainargs(int *a1, wchar_t ***a2)
{
  int v4; // r8d

  v4 = sub_1800B237C();
  if ( v4 < 0 )
    RtlExitUserProcess(-1);
  *a1 = _argc;
  *a2 = _wargv;
  return (unsigned int)v4;
}
