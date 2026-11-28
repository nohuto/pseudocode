/*
 * XREFs of GetCurrentPackageResourcesContext @ 0x180085870
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8C70 @ 0x1800B8C70 (sub_1800B8C70.c)
 *     sub_180138300 @ 0x180138300 (sub_180138300.c)
 */

__int64 __fastcall GetCurrentPackageResourcesContext(unsigned int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v7; // rax
  __int64 v8; // rdx
  char v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( !a3 )
    return 87LL;
  sub_1800B8C70(&v9);
  if ( !qword_180383720 )
  {
    sub_180138300(&v9);
    return 15700LL;
  }
  if ( !a1 )
  {
    v7 = *(_QWORD *)(qword_180383718 + 128);
    if ( !v7 || *(_WORD *)(*(_QWORD *)v7 + 8LL) )
    {
      sub_180138300(&v9);
      return 1168LL;
    }
    a1 = 0;
  }
  if ( a1 < *(_DWORD *)(qword_180383718 + 124) && (v8 = *(_QWORD *)(*(_QWORD *)(qword_180383718 + 128) + 8LL * a1)) != 0 )
    *a3 = v8;
  else
    v3 = 1168;
  sub_180138300(&v9);
  return v3;
}
