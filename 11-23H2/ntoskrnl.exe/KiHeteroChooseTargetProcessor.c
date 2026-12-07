/*
 * XREFs of KiHeteroChooseTargetProcessor
 * Callers:
 *     KiDeferredReadySingleThread
 * Callees:
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiAcquirePrcbLocksForPreemptionAttempt
 *     KiAttemptToUnparkIdleSoftParkedProcessorOnSchedule
 *     KiCanSelectSoftParkedProcessor
 *     KiGenerateHeteroSets
 *     KiHeteroAttemptPreemptionSwap
 *     KiHeteroComputeThreadWorkloadProperties
 *     KiHeteroSelectIdleProcessor
 *     KiIsIsolationUnitIdleByHandle
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiSelectCandidateProcessor
 *     KiSelectProcessorToPreempt
 */

__int64 __fastcall KiHeteroChooseTargetProcessor(__int64 a1, __int64 a2, __int64 *a3, __int64 a4)
{
  bool CanSelectSoftParkedProcessor; // r14
  __int64 v7; // r13
  _QWORD *v8; // rdi
  __int64 v9; // r15
  int v10; // r8d
  __int64 v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rbx
  __int64 v15; // rax
  __int64 v16; // r15
  __int64 result; // rax
  char v18; // al
  __int64 v19; // r15
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rbx
  int v23; // edx
  char v24; // cl
  unsigned __int64 v25; // rax
  __int64 v26; // rdx
  __int128 v27; // [rsp+40h] [rbp-30h] BYREF
  int v28; // [rsp+50h] [rbp-20h]
  int v29; // [rsp+54h] [rbp-1Ch]
  __int128 v30; // [rsp+58h] [rbp-18h] BYREF
  __int64 v31; // [rsp+68h] [rbp-8h]
  __int64 v32; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v33; // [rsp+C0h] [rbp+50h]

  v28 = 0;
  LOBYTE(v29) = 0;
  v31 = 0LL;
  v33 = *a3;
  v27 = 0LL;
  v32 = 0LL;
  v30 = 0LL;
  KiHeteroComputeThreadWorkloadProperties(a2, (__int64)&v27);
  CanSelectSoftParkedProcessor = 0;
  v7 = KiProcessorBlock[*(unsigned int *)(a2 + 588)];
  v8 = *(_QWORD **)(v7 + 192);
  do
  {
    while ( 1 )
    {
      v9 = v33;
      v10 = KiGenerateHeteroSets((__int64)v8, v33, SHIDWORD(v27), v28, SDWORD1(v27), SDWORD2(v27), &v30);
      v11 = v8[v29 + 2];
      v12 = v11 & v8[1];
      if ( CanSelectSoftParkedProcessor && !v12 )
      {
        v12 = v11 & v8[2] & v8[12];
      }
      v13 = v31;
      if ( (v31 & v12) == 0 && !v10 )
      {
        v13 = v31;
        if ( (v31 & v8[10]) == 0 )
        {
          v13 = v9;
          *((_QWORD *)&v30 + 1) = v9;
          v31 = v9;
          *(_QWORD *)&v30 = v9;
        }
      }
      v14 = v13 & v12;
      if ( CanSelectSoftParkedProcessor && !v14 )
      {
        v14 = v11 & v31 & v8[2] & v8[12];
      }
      v15 = KiHeteroSelectIdleProcessor(a2, (__int64)v8, v7, v14, (__int64)&v27, &v30);
      v16 = v15;
      if ( !v15 )
      {
        break;
      }
      result = KiHeteroAttemptPreemptionSwap((__int64)v8, v7, v14, v15, (__int64)&v27, (__int64)&v30, a4);
      if ( (int)result >= 0 )
      {
        return result;
      }
      if ( (_DWORD)result != -1073741267 )
      {
        KiAcquirePrcbLocksForIsolationUnit(v16, v29, &v32);
        if ( !(unsigned int)KiIsIsolationUnitIdleByHandle(&v32) )
        {
          goto LABEL_30;
        }
        v18 = *(_BYTE *)(v16 + 35);
        if ( (v18 & 8) == 0 )
        {
          goto LABEL_20;
        }
        if ( CanSelectSoftParkedProcessor && (v18 & 0xD) == 0xC )
        {
          KiReleasePrcbLocksForIsolationUnit(&v32);
          if ( KiAttemptToUnparkIdleSoftParkedProcessorOnSchedule(v16, (__int64)v8, v29, &v32) )
          {
LABEL_20:
            *(_QWORD *)(a4 + 8) = 1LL;
            goto LABEL_35;
          }
        }
        else
        {
LABEL_30:
          KiReleasePrcbLocksForIsolationUnit(&v32);
        }
      }
    }
    v19 = v31;
    if ( CanSelectSoftParkedProcessor )
    {
      break;
    }
    CanSelectSoftParkedProcessor = KiCanSelectSoftParkedProcessor(a2, v7, v31);
  }
  while ( CanSelectSoftParkedProcessor );
  v20 = *((_QWORD *)&v30 + 1);
  if ( *((_QWORD *)&v30 + 1) == v19 )
  {
    v20 = 0LL;
  }
  v21 = KiSelectProcessorToPreempt(a2, v7, v19, v20);
  v22 = v21;
  if ( (v19 & *(_QWORD *)(v21 + 200)) == 0 )
  {
    v23 = *(unsigned __int8 *)(v21 + 208);
    v24 = *(_BYTE *)(v21 + 209);
    _BitScanForward64(&v25, __ROR8__(v19, v24));
    v22 = KiProcessorBlock[KiProcessorNumberToIndexMappingTable[64 * v23 + ((v24 + (_BYTE)v25) & 0x3F)]];
  }
  KiAcquirePrcbLocksForPreemptionAttempt(v22, v29, (int *)&v32);
  v26 = v8[1];
  if ( CanSelectSoftParkedProcessor )
  {
    v26 |= v8[2] & v8[12];
  }
  if ( (v8[v29 + 2] & v31 & v26) != 0 )
  {
    goto LABEL_30;
  }
  *(_DWORD *)(a4 + 8) = 0;
  if ( (*(_BYTE *)(v22 + 35) & 8) != 0 )
  {
    KiReleasePrcbLocksForIsolationUnit(&v32);
    KiSelectCandidateProcessor(v22, a2, v31, v29, (int *)&v32);
    if ( (unsigned int)KiIsIsolationUnitIdleByHandle(&v32) )
    {
      *(_DWORD *)(a4 + 8) = 1;
    }
  }
  *(_DWORD *)(a4 + 12) = 0;
LABEL_35:
  result = v32;
  *(_QWORD *)a4 = v32;
  return result;
}
