/*
 * XREFs of ?xxxShiftLock@@YAHPEAUtagKE@@@Z
 * Callers:
 *     xxxKELocaleProcs
 * Callees:
 *     xxxKeyEventEx
 */

__int64 __fastcall xxxShiftLock(struct tagKE *a1)
{
  __int16 v1; // ax
  __int64 v3; // rcx
  __int64 v4; // rax

  v1 = *((_WORD *)a1 + 1);
  if ( v1 < 0 )
  {
    return 1LL;
  }
  v3 = 255LL;
  if ( (unsigned __int8)v1 == 20 )
  {
    v4 = SGDGetUserSessionState(255LL);
    LOBYTE(v4) = ~*(_BYTE *)(v4 + 13997);
    return ((unsigned int)v4 >> 1) & 1;
  }
  if ( (unsigned __int8)v1 != 16 )
  {
    v3 = 160LL;
    if ( (unsigned __int16)((unsigned __int8)v1 - 160) > 1u )
    {
      return 1LL;
    }
  }
  if ( (*(_BYTE *)(SGDGetUserSessionState(v3) + 13997) & 2) == 0 )
  {
    return 1LL;
  }
  xxxKeyEventEx(
    *((unsigned __int16 *)a1 + 1),
    *(unsigned __int8 *)a1,
    *((_DWORD *)a1 + 1),
    0LL,
    0LL,
    0LL,
    0,
    0,
    0LL,
    0LL);
  xxxKeyEventEx(20LL, 0x23Au, *((_DWORD *)a1 + 1), 0LL, 0LL, 0LL, 0, 0, 0LL, 0LL);
  xxxKeyEventEx(32788LL, 0x23Au, *((_DWORD *)a1 + 1), 0LL, 0LL, 0LL, 0, 0, 0LL, 0LL);
  return 0LL;
}
