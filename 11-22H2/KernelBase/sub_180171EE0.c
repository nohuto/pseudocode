/*
 * XREFs of sub_180171EE0 @ 0x180171EE0
 * Callers:
 *     ExpungeConsoleCommandHistoryA @ 0x180171ED0 (ExpungeConsoleCommandHistoryA.c)
 *     ExpungeConsoleCommandHistoryW @ 0x180171F60 (ExpungeConsoleCommandHistoryW.c)
 * Callees:
 *     sub_180084CD4 @ 0x180084CD4 (sub_180084CD4.c)
 *     sub_1801727E4 @ 0x1801727E4 (sub_1801727E4.c)
 */

void __fastcall sub_180171EE0(__int64 a1, char a2)
{
  unsigned __int16 v2; // ax
  int v3; // [rsp+40h] [rbp-78h] BYREF
  __int64 v4; // [rsp+48h] [rbp-70h]
  int v5; // [rsp+50h] [rbp-68h] BYREF
  char v6; // [rsp+58h] [rbp-60h]

  v6 = a2;
  v4 = a1;
  v2 = sub_1801727E4(a1);
  v3 = v2;
  if ( v2 )
    sub_180084CD4(0LL, &v5, 50331672, 1, &v3, 1u, 0LL, 0);
  else
    RtlSetLastWin32Error(0x57u);
}
