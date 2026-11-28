/*
 * XREFs of NtfsVerifyAndFixAllocationsForBadFRS @ 0x1C025EB08
 * Callers:
 *     NtfsVerifyAndFixFileRecord @ 0x1C02601B0 (NtfsVerifyAndFixFileRecord.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x1C0009FE0 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C001D5C0 (NtfsAcquireExclusiveScbEx.c)
 *     memmove @ 0x1C00384C0 (memmove.c)
 *     NtfsRunIsClearOrSet @ 0x1C00D1EE8 (NtfsRunIsClearOrSet.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1C0259F1C (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairLogAddMsg @ 0x1C025C41C (NtfsRepairLogAddMsg.c)
 *     NtfsRepairVolumeBitmap @ 0x1C025E498 (NtfsRepairVolumeBitmap.c)
 */

char __fastcall NtfsVerifyAndFixAllocationsForBadFRS(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r13
  __int64 i; // rbx
  unsigned __int64 v8; // r9
  __int64 v9; // rcx
  char *v10; // r12
  int v11; // eax
  __int64 v12; // r15
  int v13; // r14d
  __int64 v14; // rax
  unsigned int v15; // r14d
  char *v16; // rdx
  __int64 v17; // rax
  __int64 v18; // rdx
  __int16 v19; // ax
  __int64 v20; // r9
  __int64 v21; // r13
  __int64 v22; // r14
  int IsClearOrSet; // eax
  __int64 v24; // rax
  int v25; // eax
  __int64 v26; // r15
  __int64 v28; // r12
  __int64 *v29; // r14
  __int64 v30; // rax
  size_t v31; // r15
  __int64 *PoolWithTag; // rax
  __int64 *v33; // r15
  __int64 v34; // [rsp+20h] [rbp-D8h]
  __int64 v35; // [rsp+28h] [rbp-D0h]
  __int64 v36; // [rsp+40h] [rbp-B8h] BYREF
  __int64 v37; // [rsp+48h] [rbp-B0h] BYREF
  unsigned int v38; // [rsp+50h] [rbp-A8h]
  __int64 v39; // [rsp+58h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+60h] [rbp-98h]
  __int64 v41; // [rsp+68h] [rbp-90h]
  __int64 v42; // [rsp+70h] [rbp-88h]
  unsigned int v43; // [rsp+78h] [rbp-80h]
  __int64 v44; // [rsp+80h] [rbp-78h]
  __int64 v45; // [rsp+88h] [rbp-70h]
  __int64 v46; // [rsp+90h] [rbp-68h]
  unsigned __int64 v47; // [rsp+98h] [rbp-60h]
  void *Src; // [rsp+A0h] [rbp-58h]
  __int64 v49; // [rsp+A8h] [rbp-50h]
  __int64 v50; // [rsp+B0h] [rbp-48h]
  __int64 v51; // [rsp+B8h] [rbp-40h]
  __int64 v53; // [rsp+108h] [rbp+10h]

  v5 = a2;
  v41 = a1[12];
  v50 = v41;
  v38 = 0;
  for ( i = a2 + *(unsigned __int16 *)(a2 + 20); *(_DWORD *)i != -1; i += *(unsigned int *)(i + 4) )
  {
    if ( *(_BYTE *)(i + 8) )
    {
      v44 = 0LL;
      v8 = i + *(unsigned int *)(i + 4);
      v47 = v8;
      v9 = *(_QWORD *)(i + 16);
      v42 = v9;
      v45 = 0LL;
      v10 = (char *)(i + *(unsigned __int16 *)(i + 32));
      while ( 1 )
      {
        v11 = *v10;
        if ( !*v10 )
          break;
        v12 = v9;
        v40 = v9;
        v13 = v11;
        v14 = v11 & 0xF;
        v15 = (v13 >> 4) & 0xF;
        v16 = v10 + 1;
        if ( (unsigned int)v14 > 8
          || v15 > 8
          || (unsigned __int64)&v10[v15 + 2 + v14] > v8
          || (v10 = &v16[(unsigned int)v14], Src = v10, *(v10 - 1) < 0) )
        {
          LODWORD(v53) = *(_DWORD *)(v5 + 44);
          v19 = *(_WORD *)(v5 + 42);
          HIWORD(v53) = 0;
          *(_QWORD *)(a4 + 80) |= 0x4000000uLL;
          v20 = (unsigned int)((_DWORD)v16 - i);
          goto LABEL_31;
        }
        v37 = 0LL;
        memmove(&v37, v16, (unsigned int)v14);
        v9 = v37 + v42;
        v42 += v37;
        v8 = v47;
        if ( v15 )
        {
          v10 += v15;
          v17 = 0LL;
          if ( *(v10 - 1) < 0 )
            v17 = -1LL;
          v37 = v17;
          memmove(&v37, Src, v15);
          v18 = v37 + v45;
          v45 = v18;
          if ( v42 + v18 - v12 > *(_QWORD *)(v41 + 296) )
          {
            LODWORD(v53) = *(_DWORD *)(v5 + 44);
            v19 = *(_WORD *)(v5 + 42);
            HIWORD(v53) = 0;
            *(_QWORD *)(a4 + 80) |= 0x4000000uLL;
            v20 = (unsigned int)((_DWORD)v10 - i);
LABEL_31:
            WORD2(v53) = v19;
            LODWORD(v35) = *(unsigned __int16 *)(i + 14);
            LODWORD(v34) = *(_DWORD *)i;
            NtfsRepairLogAddMsg(a4, 0x6A02u, L"%x%x%x%I64x", v20, v34, v35, v53);
            return 0;
          }
          v21 = v18;
          v37 = v18;
          v22 = v42 - v12;
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v41 + 72), 0);
          do
          {
            v39 = 0LL;
            IsClearOrSet = NtfsRunIsClearOrSet((__int64)a1, v41, v21, v22, 1, &v39);
            if ( IsClearOrSet == -1073741779 )
            {
              v24 = v39 - v21;
              v40 = v39 - v21 + v12;
              v49 = v40;
              v21 = v39;
              v37 = v39;
              v22 -= v24;
              v46 = v22;
              v25 = NtfsRunIsClearOrSet((__int64)a1, v41, v39, v22, 0, &v39);
              if ( v25 == -1073741791 )
              {
                v26 = v39 - v21;
              }
              else
              {
                if ( v25 == -1073741738 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000188, 0x2E1A40u);
                  NtfsRaiseStatusInternal((__int64)a1, -1073741432, 0, 0, 3021376LL);
                }
                if ( v25 < 0 )
                {
                  if ( NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000808, 0x2E1A45u);
                  NtfsRaiseStatusInternal((__int64)a1, -1073739768, 0, 0, 3021381LL);
                }
                v26 = v22;
              }
            }
            else
            {
              if ( IsClearOrSet < 0 )
              {
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000808, 0x2E1A53u);
                NtfsRaiseStatusInternal((__int64)a1, -1073739768, 0, 0, 3021395LL);
              }
              v22 = 0LL;
              v46 = 0LL;
              v26 = 0LL;
            }
            if ( v26 > 0 )
            {
              v43 = ++v38;
              if ( v38 > 0x80 )
              {
                v38 = 0;
                v43 = 0;
                *(_DWORD *)(a4 + 12) |= 1u;
                *(_QWORD *)(a3 + 112) |= 0x400uLL;
                NtfsRepairCheckpointCurrentTransaction((__int64)a1, a3, a4);
              }
              NtfsRepairVolumeBitmap((__int64)a1, &v37, v26);
              v44 += v26;
              v51 = v44;
              v40 += v26;
              v49 = v40;
              v21 += v26;
              v37 = v21;
              v22 -= v26;
              v46 = v22;
            }
            v12 = v40;
          }
          while ( v22 > 0 );
          NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v41 + 72) + 176LL), 0);
          v5 = a2;
          v9 = v42;
          v8 = v47;
        }
      }
      v28 = v44;
      if ( v44 )
      {
        LOWORD(v36) = 0;
        v29 = 0LL;
        v30 = *(unsigned __int8 *)(i + 9);
        *(_DWORD *)(a4 + 12) |= 1u;
        if ( (_BYTE)v30 )
        {
          v31 = 2 * v30;
          PoolWithTag = (__int64 *)ExAllocatePoolWithTag((POOL_TYPE)512, 2 * v30 + 2, 0x4846744Eu);
          v29 = PoolWithTag;
          if ( PoolWithTag )
          {
            memmove(PoolWithTag, (const void *)(i + *(unsigned __int16 *)(i + 10)), v31);
            *(_WORD *)((char *)v29 + v31) = 0;
          }
        }
        v33 = &v36;
        if ( v29 )
          v33 = v29;
        *(_QWORD *)(a4 + 96) |= 0x10000000uLL;
        LODWORD(v35) = *(unsigned __int16 *)(i + 14);
        LODWORD(v34) = *(_DWORD *)i;
        NtfsRepairLogAddMsg(a4, 0x61B4u, L"%I64x%x%x%ls%I64x", *(_QWORD *)(v5 + 32), v34, v35, v33, v28, v36, v37);
        if ( v33 != &v36 )
          ExFreePoolWithTag(v33, 0);
      }
    }
  }
  return 1;
}
