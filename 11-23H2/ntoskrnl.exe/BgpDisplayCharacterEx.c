/*
 * XREFs of BgpDisplayCharacterEx
 * Callers:
 *     BcpDisplayCriticalCharacter
 *     BcpDisplayCriticalString
 *     BcpDisplayProgress
 *     BcpPrintSpaces
 *     BgpConsoleDisplayCharacter
 *     BgpConsoleDisplayCharacterEx
 *     BgpConsoleDrawCursor
 *     BgpConsoleScrollScreen
 * Callees:
 *     BgpTxtAdjustStaticRegion
 *     BgpTxtDisplayCharacter
 */

__int64 __fastcall BgpDisplayCharacterEx(
        unsigned __int16 a1,
        __int64 *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6,
        int *a7,
        _DWORD *a8,
        unsigned __int64 a9,
        __int64 *a10)
{
  __int64 result; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  char v15; // [rsp+28h] [rbp-40h]
  unsigned int v16[2]; // [rsp+40h] [rbp-28h] BYREF
  __int64 v17; // [rsp+48h] [rbp-20h]
  int v18; // [rsp+50h] [rbp-18h]
  int v19; // [rsp+54h] [rbp-14h]

  v19 = 0;
  if ( (dword_140C0E4B0 & 1) == 0 )
  {
    return 3221225473LL;
  }
  v13 = a2[3];
  v16[0] = a5;
  v16[1] = a6;
  v18 = *((_DWORD *)a2 + 2);
  v14 = *a2;
  a9 = __PAIR64__(a4, a3);
  v17 = v14;
  result = BgpTxtAdjustStaticRegion(v13, &a9, v16);
  if ( (int)result >= 0 )
  {
    return BgpTxtDisplayCharacter(a2[3], a1, 0, a7, a8, v15, a10);
  }
  return result;
}
