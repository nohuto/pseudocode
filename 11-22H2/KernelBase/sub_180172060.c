/*
 * XREFs of sub_180172060 @ 0x180172060
 * Callers:
 *     GetConsoleAliasExesLengthA @ 0x180172050 (GetConsoleAliasExesLengthA.c)
 *     GetConsoleAliasExesLengthW @ 0x1801720C0 (GetConsoleAliasExesLengthW.c)
 * Callees:
 *     sub_180043108 @ 0x180043108 (sub_180043108.c)
 */

__int64 __fastcall sub_180172060(char a1)
{
  NTSTATUS v1; // eax
  ULONG v3; // eax
  _BYTE v4[8]; // [rsp+20h] [rbp-68h] BYREF
  unsigned int v5; // [rsp+28h] [rbp-60h]
  char v6; // [rsp+2Ch] [rbp-5Ch]

  v6 = a1;
  v1 = sub_180043108(0LL, (__int64)v4, 50331669LL, 8);
  if ( v1 >= 0 )
    return v5;
  v3 = RtlNtStatusToDosError(v1);
  RtlSetLastWin32Error(v3);
  return 0LL;
}
