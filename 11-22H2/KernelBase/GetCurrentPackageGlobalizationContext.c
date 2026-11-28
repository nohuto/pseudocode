/*
 * XREFs of GetCurrentPackageGlobalizationContext @ 0x1800894A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180089538 @ 0x180089538 (sub_180089538.c)
 *     sub_1800B8C70 @ 0x1800B8C70 (sub_1800B8C70.c)
 *     sub_180138300 @ 0x180138300 (sub_180138300.c)
 */

__int64 __fastcall GetCurrentPackageGlobalizationContext(unsigned int a1, __int64 a2, _QWORD *a3)
{
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int v9; // [rsp+40h] [rbp+18h] BYREF
  char v10; // [rsp+48h] [rbp+20h] BYREF

  if ( !a3 )
    return 87LL;
  sub_1800B8C70(&v10);
  if ( qword_180383720 )
  {
    if ( !a1 )
    {
      v7 = sub_180089538(v6, &v9);
      if ( v7 )
        goto LABEL_12;
      a1 = v9;
    }
    if ( a1 < *(_DWORD *)(qword_180383718 + 160)
      && (v8 = *(_QWORD *)(*(_QWORD *)(qword_180383718 + 168) + 8LL * a1)) != 0 )
    {
      *a3 = v8;
      v7 = 0;
    }
    else
    {
      v7 = 1168;
    }
    goto LABEL_12;
  }
  v7 = 15700;
LABEL_12:
  sub_180138300(&v10);
  return v7;
}
