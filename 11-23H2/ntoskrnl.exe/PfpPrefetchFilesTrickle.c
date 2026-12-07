/*
 * XREFs of PfpPrefetchFilesTrickle
 * Callers:
 *     PfpPrefetchRequestPerform
 * Callees:
 *     memmove
 *     MmPrefetchPagesEx
 *     MmQueryMemoryListInformation
 *     PfpCheckPrefetchAbort
 *     PfpFileBuildReadSupport
 *     PfpGetPageListCount
 *     PfpReadSupportCleanup
 *     PfpReadSupportInitialize
 *     PfpUpdateRepurposedByPrefetch
 */

__int64 __fastcall PfpPrefetchFilesTrickle(_QWORD *a1)
{
  __int64 v1; // rsi
  unsigned int v3; // edi
  unsigned int v4; // ebx
  __int64 v5; // rcx
  unsigned int v6; // r15d
  int *v7; // r15
  int v8; // eax
  char v9; // r12
  __int64 v10; // r9
  __int64 v11; // rcx
  unsigned int v12; // r13d
  unsigned int v13; // r10d
  unsigned int v14; // eax
  __int64 v15; // rcx
  _QWORD *v16; // rbx
  int v17; // ecx
  int v18; // eax
  char v19; // cl
  bool v20; // zf
  __int64 result; // rax
  unsigned int v22; // [rsp+30h] [rbp-59h]
  unsigned int v23; // [rsp+34h] [rbp-55h]
  __int64 v24; // [rsp+38h] [rbp-51h] BYREF
  __int64 v25; // [rsp+40h] [rbp-49h]
  __int64 v26; // [rsp+48h] [rbp-41h]
  __int64 v27; // [rsp+50h] [rbp-39h]
  __int64 v28; // [rsp+58h] [rbp-31h] BYREF
  __int64 v29; // [rsp+60h] [rbp-29h]
  __int128 v30; // [rsp+68h] [rbp-21h] BYREF
  __int128 v31; // [rsp+78h] [rbp-11h]
  __int128 v32; // [rsp+88h] [rbp-1h]
  __int64 v33; // [rsp+98h] [rbp+Fh]
  char v34; // [rsp+F0h] [rbp+67h]
  int v35; // [rsp+F8h] [rbp+6Fh]
  unsigned int v36; // [rsp+100h] [rbp+77h]
  unsigned int v37; // [rsp+108h] [rbp+7Fh]

  v1 = *a1;
  v33 = 0LL;
  v3 = 0;
  v30 = 0LL;
  v4 = 0;
  v31 = 0LL;
  LODWORD(v24) = 0;
  v32 = 0LL;
  v34 = 0;
  v36 = 0;
  v37 = *(unsigned __int16 *)(*a1 + 30LL);
  v29 = ((SharedUserData.TickCountMultiplier * SharedUserData.TickCount.High1Time) << 8)
      + (unsigned int)((SharedUserData.TickCount.LowPart * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24);
  while ( v4 < *(_DWORD *)(v1 + 8) )
  {
    if ( !_bittest64((const signed __int64 *)(((unsigned __int64)v4 << 6) + a1[2] + 24), 0x22u) )
    {
      goto LABEL_27;
    }
    v5 = *(_QWORD *)(v1 + 32);
    v6 = 0;
    v23 = 0;
    v27 = 5LL * v4;
    v26 = v5;
    if ( (*(_DWORD *)(v5 + 40LL * v4 + 12) & 0xFFFFFFFE) == 0 )
    {
      goto LABEL_27;
    }
    do
    {
      v7 = (int *)(*(_QWORD *)(v5 + 8 * v27 + 16) + 48LL * v6);
      v8 = *v7;
      if ( (*v7 & 2) != 0 || !v7[4] )
      {
        goto LABEL_26;
      }
      v9 = 0;
      while ( v9 )
      {
        if ( (v8 & 1) != 0 )
        {
          goto LABEL_9;
        }
LABEL_23:
        ++v9;
        v19 = v8;
        if ( (unsigned __int8)v9 > 1u )
        {
          goto LABEL_24;
        }
      }
      if ( (v8 & 1) != 0 )
      {
        goto LABEL_23;
      }
LABEL_9:
      PfpReadSupportInitialize((__int64)&v30);
      if ( (int)PfpFileBuildReadSupport(a1, v7, v4, v9, (__int64)&v30) >= 0 )
      {
        v11 = v30;
        v25 = v30;
        v12 = 0;
        v28 = v30;
        *(_QWORD *)v30 = v31;
        v22 = *(_DWORD *)(v11 + 8);
        v35 = 0;
        MmQueryMemoryListInformation((void **)0xFFFFFFFFFFFFFFFFLL, (_OWORD *)a1 + 3, 0xB0u, v10, &v24);
        if ( v22 )
        {
          while ( !(unsigned int)PfpCheckPrefetchAbort(a1)
               && (unsigned __int64)(a1[6] + a1[7] + PfpGetPageListCount((__int64)(a1 + 11), 0, v37)) >= 0x80 )
          {
            if ( v12 + 16 > v13 )
            {
              v14 = v13 - v12;
            }
            else
            {
              v14 = 16;
            }
            v15 = v25;
            *(_DWORD *)(v25 + 8) = v14;
            v16 = (_QWORD *)(v15 + 16);
            memmove((void *)(v15 + 16), (const void *)(v15 + 16 + 8LL * v12), 8LL * v14);
            *v16 |= (8 * (v37 & 7)) | (unsigned __int64)(*(_DWORD *)(*a1 + 28LL) & 7);
            LODWORD(v16) = MmPrefetchPagesEx(1u, (__int64)&v28, 0LL);
            PfpUpdateRepurposedByPrefetch((_OWORD *)a1 + 3, *(unsigned int *)(v25 + 8));
            v17 = v35;
            if ( (int)v16 >= 0 )
            {
              v18 = *(_DWORD *)(v25 + 8);
              v17 = v18 + v35;
              v12 += v18;
              v35 += v18;
              if ( v12 < v22 )
              {
                continue;
              }
            }
            v4 = v36;
            goto LABEL_18;
          }
          v4 = v36;
          v17 = v35;
          v34 = 1;
        }
        else
        {
          v17 = 0;
        }
LABEL_18:
        if ( v9 )
        {
          *(_DWORD *)(v1 + 100) += v17;
        }
        else
        {
          *(_DWORD *)(v1 + 96) += v17;
        }
      }
      PfpReadSupportCleanup(a1[5], (__int64)&v30);
      if ( v34 || (unsigned int)PfpCheckPrefetchAbort(a1) )
      {
        v3 = -1073741248;
        goto LABEL_28;
      }
      v8 = *v7;
      v19 = *v7;
      if ( (v19 & 8) == 0 )
      {
        goto LABEL_23;
      }
LABEL_24:
      v20 = (v19 & 8) == 0;
      v5 = v26;
      if ( v20 )
      {
        ++*(_DWORD *)(v1 + 84);
      }
LABEL_26:
      v6 = v23 + 1;
      v23 = v6;
    }
    while ( v6 < *(_DWORD *)(v5 + 8 * v27 + 12) >> 1 );
LABEL_27:
    v36 = ++v4;
  }
LABEL_28:
  result = v3;
  *(_DWORD *)(*a1 + 112LL) += ((SharedUserData.TickCountMultiplier * SharedUserData.TickCount.High1Time) << 8)
                            + ((SharedUserData.TickCount.LowPart * (unsigned __int64)SharedUserData.TickCountMultiplier) >> 24)
                            - v29;
  return result;
}
