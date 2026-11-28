/*
 * XREFs of GetCurrentPackageSecurityContext @ 0x18015EFD0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8C70 @ 0x1800B8C70 (sub_1800B8C70.c)
 *     sub_180138300 @ 0x180138300 (sub_180138300.c)
 */

__int64 __fastcall GetCurrentPackageSecurityContext(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v5; // rcx
  _RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  if ( !a2 )
    return 87LL;
  sub_1800B8C70((__int64)&v6);
  if ( qword_180383720 )
  {
    v5 = *(_QWORD *)(qword_180383718 + 80);
    if ( v5 )
      *a2 = v5;
    else
      v2 = 1168;
  }
  else
  {
    v2 = 15700;
  }
  sub_180138300(&v6);
  return v2;
}
