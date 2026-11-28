/*
 * XREFs of LfsFindCurrentAvail @ 0x1C00D22F4
 * Callers:
 *     LfsSetBaseLsnPriv @ 0x1C00D23DC (LfsSetBaseLsnPriv.c)
 *     LfsRestartLogFile @ 0x1C0195D5C (LfsRestartLogFile.c)
 *     LfsUpdateLfcbFromRestart @ 0x1C01C290C (LfsUpdateLfcbFromRestart.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall LfsFindCurrentAvail(__int64 a1)
{
  int v1; // r11d
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rbx
  _DWORD *v5; // r10
  __int64 *v6; // rax
  __int64 v7; // rax
  unsigned __int64 v8; // r8
  unsigned __int64 v9; // r8
  __int64 result; // rax
  __int64 v11; // [rsp+8h] [rbp+8h]

  v1 = *(_DWORD *)(a1 + 428);
  v2 = *(_QWORD *)(a1 + 64);
  if ( (v1 & 4) != 0 )
  {
    v9 = *(_QWORD *)(a1 + 392);
  }
  else
  {
    if ( (v1 & 0x20) != 0 )
    {
      v3 = *(_QWORD *)(a1 + 56);
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 272);
      LODWORD(v11) = *(_DWORD *)(a1 + 48) & v11;
      v3 = v11;
    }
    v4 = *(_QWORD *)(a1 + 144);
    v5 = (_DWORD *)(a1 + 40);
    if ( v4 == a1 + 144 )
    {
      v6 = (__int64 *)(a1 + 32);
    }
    else
    {
      v2 = -*v5 & (*(_QWORD *)(v4 + 16) + *(unsigned int *)(v4 + 40) + (__int64)(*v5 - 1));
      v6 = (__int64 *)(a1 + 32);
      if ( v2 >= *(_QWORD *)(a1 + 32) )
        v2 = *(_QWORD *)(a1 + 56);
    }
    if ( (v1 & 0x10) != 0 )
    {
      v7 = v2 + (unsigned int)*v5;
    }
    else if ( v2 == *(_QWORD *)(a1 + 56) )
    {
      v7 = *v6;
    }
    else
    {
      v7 = v2;
    }
    if ( v3 == v7 )
    {
      v9 = 0LL;
    }
    else
    {
      if ( v3 >= v7 )
        v8 = v3 - v7;
      else
        v8 = v3 + *(_QWORD *)(a1 + 376) - v7;
      v9 = *(unsigned int *)(a1 + 408) * (v8 >> *(_DWORD *)(a1 + 52));
    }
  }
  result = 400LL;
  *(_QWORD *)(a1 + 400) = v9;
  return result;
}
