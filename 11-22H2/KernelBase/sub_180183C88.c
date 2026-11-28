/*
 * XREFs of sub_180183C88 @ 0x180183C88
 * Callers:
 *     sub_180183D38 @ 0x180183D38 (sub_180183D38.c)
 * Callees:
 *     sub_18005D6E8 @ 0x18005D6E8 (sub_18005D6E8.c)
 *     sub_18005DB34 @ 0x18005DB34 (sub_18005DB34.c)
 *     sub_180183E70 @ 0x180183E70 (sub_180183E70.c)
 */

__int64 __fastcall sub_180183C88(__int64 a1, void *a2, int a3, _QWORD *a4, _QWORD *a5, _DWORD *a6)
{
  _QWORD *v9; // rax
  _QWORD *v10; // r9
  _QWORD *v11; // r10
  __int64 v12; // r11
  _QWORD *v13; // rax
  unsigned int v14; // ecx
  __int64 result; // rax

  if ( a5 )
    *a5 = 0LL;
  v9 = sub_18005DB34(a1 + 48, LODWORD(NtCurrentTeb()->ClientId.UniqueThread));
  if ( v9 && (v13 = sub_18005DB34((__int64)v9, (__int64)a2), (*v10 = v13) != 0LL) )
  {
    v14 = 0;
    if ( (v13[3] & 8) != 0 )
      return (unsigned int)sub_180183E70(v12, v11);
  }
  else
  {
    result = sub_18005D6E8(v12, a2, a3, v10, v11);
    v14 = result;
    if ( (int)result < 0 )
      return result;
    if ( !*a4 )
      *a6 = 0;
  }
  return v14;
}
