/*
 * XREFs of GetCurrentPackageApplicationContext @ 0x180089620
 * Callers:
 *     <none>
 * Callees:
 *     sub_180089690 @ 0x180089690 (sub_180089690.c)
 *     sub_1800B8C70 @ 0x1800B8C70 (sub_1800B8C70.c)
 *     sub_180138300 @ 0x180138300 (sub_180138300.c)
 */

__int64 __fastcall GetCurrentPackageApplicationContext(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r8
  unsigned int v7; // ebx
  char v8; // [rsp+40h] [rbp+18h] BYREF

  if ( !a3 )
    return 87LL;
  sub_1800B8C70(&v8);
  if ( qword_180383720 )
  {
    if ( !a1 )
      a1 = *(_DWORD *)(qword_180383718 + 120);
    v7 = sub_180089690(qword_180383718, a1, v6, a3);
  }
  else
  {
    v7 = 15700;
  }
  sub_180138300(&v8);
  return v7;
}
