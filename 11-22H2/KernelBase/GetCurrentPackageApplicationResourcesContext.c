/*
 * XREFs of GetCurrentPackageApplicationResourcesContext @ 0x1800866A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B8C70 @ 0x1800B8C70 (sub_1800B8C70.c)
 *     sub_180138300 @ 0x180138300 (sub_180138300.c)
 */

__int64 __fastcall GetCurrentPackageApplicationResourcesContext(unsigned int a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  unsigned int v7; // r8d
  __int64 v8; // rdx
  char v9; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0;
  if ( !a3 )
    return 87LL;
  sub_1800B8C70(&v9);
  if ( qword_180383720 )
  {
    if ( !a1 )
    {
      if ( *(_DWORD *)(qword_180383718 + 120) == -1 || (v7 = *(_DWORD *)(qword_180383718 + 136), a1 = 0, !v7) )
      {
LABEL_9:
        sub_180138300(&v9);
        return 1168LL;
      }
      while ( *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(qword_180383718 + 144) + 8LL * a1) + 8LL) != *(_DWORD *)(qword_180383718 + 120) )
      {
        if ( ++a1 >= v7 )
          goto LABEL_9;
      }
    }
    if ( a1 < *(_DWORD *)(qword_180383718 + 136)
      && (v8 = *(_QWORD *)(*(_QWORD *)(qword_180383718 + 144) + 8LL * a1)) != 0 )
    {
      *a3 = v8;
    }
    else
    {
      v3 = 1168;
    }
    sub_180138300(&v9);
    return v3;
  }
  else
  {
    sub_180138300(&v9);
    return 15700LL;
  }
}
