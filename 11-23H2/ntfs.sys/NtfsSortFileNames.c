/*
 * XREFs of NtfsSortFileNames
 * Callers:
 *     NtfsVerifyAndFixFileRecord
 * Callees:
 *     _local_unwind_0
 *     NtfsCollateNames
 *     NtfsRepairDeleteAttribute
 */

char __fastcall NtfsSortFileNames(__int64 a1, __int64 a2, __int64 a3, unsigned int **a4, __int64 a5, __int64 a6)
{
  __int64 v6; // rbx
  _QWORD *PoolWithTag; // rsi
  __int64 v8; // r14
  __int64 i; // rcx
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // r12
  __int64 v14; // r15
  int v15; // eax
  unsigned int *v16; // rdx
  __int64 v17; // [rsp+0h] [rbp-D8h] BYREF
  int v18; // [rsp+20h] [rbp-B8h]
  int v19; // [rsp+40h] [rbp-98h]
  int v20; // [rsp+44h] [rbp-94h]
  unsigned int v21; // [rsp+48h] [rbp-90h]
  __int128 v22; // [rsp+50h] [rbp-88h] BYREF
  __int128 v23; // [rsp+60h] [rbp-78h] BYREF
  __int64 v24; // [rsp+70h] [rbp-68h]
  __int64 v25; // [rsp+78h] [rbp-60h]
  __int64 v26; // [rsp+80h] [rbp-58h]
  _QWORD *v27; // [rsp+88h] [rbp-50h]
  __int64 *v28; // [rsp+90h] [rbp-48h]

  v28 = &v17;
  v6 = a3;
  v25 = *(_QWORD *)(a1 + 96);
  v23 = 0LL;
  v22 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x548uLL, 'HFtN');
  v27 = PoolWithTag;
LABEL_2:
  v8 = 0LL;
  v20 = 0;
  for ( i = v6 + *(unsigned __int16 *)(v6 + 20); ; i += *(unsigned int *)(i + 4) )
  {
    v24 = i;
    if ( *(_DWORD *)i == -1 )
    {
      break;
    }
    if ( *(_DWORD *)i == 48 && !*(_BYTE *)(i + 9) )
    {
      PoolWithTag[v8] = i;
      v8 = (unsigned int)(v8 + 1);
      v20 = v8;
    }
  }
  if ( (unsigned int)v8 <= 1 )
  {
    local_unwind_0((__int64)v28, (__int64)&loc_1C005D9C9);
    return 1;
  }
  v11 = *PoolWithTag + *(unsigned __int16 *)(*PoolWithTag + 20LL);
  for ( LODWORD(v12) = 1; ; LODWORD(v12) = v12 + 1 )
  {
    v19 = v12;
    if ( (unsigned int)v12 >= (unsigned int)v8 )
    {
      break;
    }
    v13 = PoolWithTag[(unsigned int)v12];
    v14 = v13 + *(unsigned __int16 *)(v13 + 20);
    if ( *(_QWORD *)v11 == *(_QWORD *)v14 )
    {
      WORD1(v23) = 2 * *(unsigned __int8 *)(v11 + 64);
      LOWORD(v23) = WORD1(v23);
      *((_QWORD *)&v23 + 1) = v11 + 66;
      WORD1(v22) = 2 * *(unsigned __int8 *)(v14 + 64);
      LOWORD(v22) = WORD1(v22);
      *((_QWORD *)&v22 + 1) = v14 + 66;
      v21 = *(_DWORD *)(v25 + 780);
      v26 = *(_QWORD *)(v25 + 784);
      v15 = NtfsCollateNames(v26, v21, (unsigned __int16 *)&v23, (unsigned __int16 *)&v22, 1u, 1);
      if ( !v15 )
      {
        v15 = NtfsCollateNames(v26, v21, (unsigned __int16 *)&v23, (unsigned __int16 *)&v22, 1u, 0);
        if ( !v15 )
        {
          *(_QWORD *)(a6 + 80) |= 0x2000000000uLL;
          v16 = (unsigned int *)PoolWithTag[(unsigned int)(v12 - 1)];
          if ( (unsigned __int64)v16 <= PoolWithTag[(unsigned int)v12] )
          {
            v16 = (unsigned int *)PoolWithTag[(unsigned int)v12];
          }
          NtfsRepairDeleteAttribute(a1, a2, a6, a4, v18, v16, a5, a6);
          v6 = a3;
          goto LABEL_2;
        }
      }
    }
    else
    {
      if ( *(_DWORD *)v11 > (unsigned int)*(_QWORD *)v14 )
      {
        goto LABEL_22;
      }
      v15 = -1;
    }
    if ( v15 != 1 )
    {
      v11 = v14;
      continue;
    }
LABEL_22:
    PoolWithTag[(unsigned int)v12] = PoolWithTag[(unsigned int)(v12 - 1)];
    PoolWithTag[(unsigned int)(v12 - 1)] = v13;
    if ( (unsigned int)v12 <= 2 )
    {
      v12 = 0LL;
    }
    else
    {
      v12 = (unsigned int)(v12 - 2);
    }
    v19 = v12;
    v11 = PoolWithTag[v12] + *(unsigned __int16 *)(PoolWithTag[v12] + 20LL);
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  return 1;
}
