/*
 * XREFs of sub_18005B6F0 @ 0x18005B6F0
 * Callers:
 *     sub_1800242AC @ 0x1800242AC (sub_1800242AC.c)
 *     sub_18005B4B0 @ 0x18005B4B0 (sub_18005B4B0.c)
 * Callees:
 *     sub_180021310 @ 0x180021310 (sub_180021310.c)
 */

__int64 __fastcall sub_18005B6F0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  unsigned int v6; // edx

  result = 0LL;
  v6 = *(_DWORD *)(a1 + 40);
  if ( v6 )
    return sub_180021310(*(_QWORD *)(a1 + 32), v6, a2, a3, a4);
  *(_DWORD *)(a3 + 40) = 0;
  *(_QWORD *)(a3 + 32) = 0LL;
  return result;
}
