/*
 * XREFs of GetCurrentPackageContext @ 0x18015EF40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180014DE4 @ 0x180014DE4 (sub_180014DE4.c)
 *     sub_1800B8C70 @ 0x1800B8C70 (sub_1800B8C70.c)
 *     sub_180138300 @ 0x180138300 (sub_180138300.c)
 */

__int64 __fastcall GetCurrentPackageContext(int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  _DWORD *v7; // rax
  _RTL_SRWLOCK *v8; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( !a3 )
    return 87LL;
  sub_1800B8C70((__int64)&v8);
  if ( qword_180383720 )
  {
    v7 = sub_180014DE4(*(_QWORD *)(qword_180383718 + 96), a1 & (unsigned int)-(a1 != 0));
    if ( v7 )
      *a3 = v7;
    else
      v3 = 1413;
  }
  else
  {
    v3 = 15700;
  }
  sub_180138300(&v8);
  return v3;
}
