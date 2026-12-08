/*
 * XREFs of MiCombineAllPhysicalMemory
 * Callers:
 *     MiCombineIdenticalPages
 * Callees:
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     KeQueryNodeActiveAffinity2
 *     KeRevertToUserMultipleGroupAffinityThread
 *     KeSetSystemMultipleGroupAffinityThread
 *     MiAllocateCrcList
 *     MiCombineCandidate
 *     MiComputeCombineHash
 *     MiDereferencePageRuns
 *     MiGetClosestNodeWithProcessors
 *     MiGetPfnPageSizeIndexUnsynchronized
 *     MiProcessCrcList
 *     MiReferencePageRuns
 *     PsAllocateAffinityToken
 *     PsFreeAffinityToken
 */

__int64 __fastcall MiCombineAllPhysicalMemory(__int64 a1)
{
  __int64 *v1; // rbx
  int v2; // esi
  NTSTATUS v3; // r15d
  struct _KTHREAD *CurrentThread; // r12
  __int64 v5; // rbp
  __int64 v6; // r14
  unsigned int v7; // edi
  __int64 v8; // rax
  unsigned __int64 v9; // rdx
  char *v10; // rax
  PVOID v11; // r14
  char *v12; // r13
  unsigned int ClosestNodeWithProcessors; // ebx
  NTSTATUS NodeActiveAffinity2; // eax
  USHORT v15; // si
  __int64 v16; // r9
  _GROUP_AFFINITY *PoolMm; // rax
  _AFFINITY_TOKEN *v18; // rbx
  unsigned __int16 v19; // dx
  PVOID v20; // rsi
  int v21; // eax
  unsigned int v22; // r9d
  unsigned int *v23; // r8
  unsigned int *v24; // rdx
  unsigned int v25; // eax
  unsigned __int64 v26; // r15
  __int64 v27; // r14
  __int64 v28; // rbx
  __int64 v29; // rsi
  int v30; // ecx
  int PfnPageSizeIndexUnsynchronized; // eax
  unsigned __int64 v33; // rsi
  char v34; // [rsp+20h] [rbp-B8h]
  __int64 v35; // [rsp+28h] [rbp-B0h]
  PAFFINITY_TOKEN AffinityToken; // [rsp+30h] [rbp-A8h] BYREF
  PVOID P; // [rsp+38h] [rbp-A0h]
  int v38; // [rsp+40h] [rbp-98h] BYREF
  unsigned int *v39; // [rsp+48h] [rbp-90h]
  unsigned int *v40; // [rsp+50h] [rbp-88h]
  PVOID v41; // [rsp+58h] [rbp-80h]
  __int64 *v42; // [rsp+60h] [rbp-78h]
  unsigned int *v43; // [rsp+68h] [rbp-70h]
  unsigned int *v44; // [rsp+70h] [rbp-68h]
  char *v45; // [rsp+78h] [rbp-60h]
  __int64 v46; // [rsp+80h] [rbp-58h]
  unsigned int GroupAffinitiesRequired; // [rsp+E8h] [rbp+10h] BYREF
  SIZE_T v49; // [rsp+F0h] [rbp+18h] BYREF
  int v50; // [rsp+F8h] [rbp+20h] BYREF

  v1 = *(__int64 **)a1;
  v2 = *(_DWORD *)(a1 + 140);
  v3 = 0;
  CurrentThread = KeGetCurrentThread();
  v5 = *(_QWORD *)(a1 + 8);
  v6 = **(_QWORD **)a1;
  v42 = *(__int64 **)a1;
  v34 = v2;
  v46 = v6;
  v43 = (unsigned int *)MiReferencePageRuns(v6, 1u);
  v7 = 0;
  v35 = *v43;
  v44 = &v43[4 * v35 + 4];
  if ( !KeNumberNodes )
  {
    goto LABEL_29;
  }
  do
  {
    v8 = *(_QWORD *)(v6 + 16);
    AffinityToken = 0LL;
    LOWORD(GroupAffinitiesRequired) = 0;
    v9 = *(_QWORD *)(25408LL * v7 + v8 + 22832);
    if ( v9 < 0x10 )
    {
      goto LABEL_28;
    }
    v49 = (40 * v9 + 4095) & 0xFFFFFFFFFFFFF000uLL;
    v10 = (char *)MiAllocateCrcList(v1, v2, &v49);
    v41 = v10;
    v11 = v10;
    if ( !v10 )
    {
      v3 = STATUS_INSUFFICIENT_RESOURCES;
      break;
    }
    v12 = v10;
    v45 = &v10[40 * (v49 / 0x28)];
    ClosestNodeWithProcessors = MiGetClosestNodeWithProcessors(v7);
    NodeActiveAffinity2 = KeQueryNodeActiveAffinity2(
                            ClosestNodeWithProcessors,
                            0LL,
                            0,
                            (PUSHORT)&GroupAffinitiesRequired);
    v15 = GroupAffinitiesRequired;
    v16 = ClosestNodeWithProcessors;
    LODWORD(v16) = ClosestNodeWithProcessors | 0x80000000;
    v3 = NodeActiveAffinity2;
    PoolMm = (_GROUP_AFFINITY *)ExAllocatePoolMm(
                                  64LL,
                                  16LL * (unsigned __int16)GroupAffinitiesRequired,
                                  0x6147694Du,
                                  v16);
    P = PoolMm;
    if ( !PoolMm )
    {
      goto LABEL_43;
    }
    KeQueryNodeActiveAffinity2(ClosestNodeWithProcessors, PoolMm, v15, (PUSHORT)&GroupAffinitiesRequired);
    v3 = PsAllocateAffinityToken(&AffinityToken);
    if ( v3 < 0 )
    {
      ExFreePoolWithTag(P, 0);
LABEL_43:
      ExFreePoolWithTag(v11, 0);
      break;
    }
    v18 = AffinityToken;
    v19 = v15;
    v20 = P;
    v21 = KeSetSystemMultipleGroupAffinityThread((PGROUP_AFFINITY)P, v19, (__int64)AffinityToken);
    LODWORD(v49) = v21;
    if ( v21 < 0 )
    {
      PsFreeAffinityToken(v18);
      ExFreePoolWithTag(v20, 0);
      ExFreePoolWithTag(v11, 0);
      v3 = v49;
      break;
    }
    v22 = 0;
    GroupAffinitiesRequired = 0;
    if ( !(_DWORD)v35 )
    {
      v3 = v21;
      goto LABEL_26;
    }
    v23 = v44;
    v24 = v43 + 6;
    v25 = v35;
    v40 = v43 + 6;
    v39 = v44;
    while ( *v23 != v7 )
    {
LABEL_21:
      ++v22;
      v23 += 2;
      v24 += 4;
      GroupAffinitiesRequired = v22;
      v39 = v23;
      v40 = v24;
      if ( v22 >= v25 )
      {
        v3 = v49;
        goto LABEL_23;
      }
    }
    v26 = *(_QWORD *)v24;
    v27 = *((_QWORD *)v24 - 1) - 1LL;
    v28 = 48 * v27 - 0x220000000000LL;
    if ( !*(_QWORD *)v24 )
    {
LABEL_20:
      v25 = v35;
      goto LABEL_21;
    }
    while ( (!v5 || !*(_DWORD *)(v5 + 4)) && (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 1) == 0 )
    {
      v28 += 48LL;
      ++v27;
      while ( 1 )
      {
        v38 = 0;
        v29 = 1LL;
        v30 = *(_BYTE *)(v28 + 34) & 7;
        v50 = v30;
        if ( (*(_QWORD *)(v28 + 40) & 0x10000000000LL) == 0 )
        {
          break;
        }
        PfnPageSizeIndexUnsynchronized = MiGetPfnPageSizeIndexUnsynchronized(v28, &v50, &v38);
        if ( PfnPageSizeIndexUnsynchronized == -1 )
        {
          v30 = v50;
          break;
        }
        v29 = MiLargePageSizes[PfnPageSizeIndexUnsynchronized];
LABEL_35:
        v33 = v29 - (v27 & (v29 - 1));
        if ( v33 >= v26 )
        {
          goto LABEL_19;
        }
        v27 += v33;
        v26 -= v33;
        v28 += 48 * v33;
      }
      if ( v30 <= 1 )
      {
        goto LABEL_35;
      }
      if ( (unsigned int)MiCombineCandidate(v42, v34, (_OWORD *)v28) )
      {
        *((_QWORD *)v12 + 2) = v27;
        if ( (unsigned int)MiComputeCombineHash(a1, v12) )
        {
          v12 += 40;
          if ( v12 == v45 )
          {
            MiProcessCrcList(a1, (unsigned __int64 *)v41, 0xCCCCCCCCCCCCCCCDuLL * ((v12 - (_BYTE *)v41) >> 3), v7);
            v12 = (char *)v41;
          }
        }
      }
      if ( !--v26 )
      {
LABEL_19:
        v22 = GroupAffinitiesRequired;
        v23 = v39;
        v24 = v40;
        goto LABEL_20;
      }
    }
    v3 = STATUS_REQUEST_ABORTED;
LABEL_23:
    v11 = v41;
    if ( v12 != v41 )
    {
      MiProcessCrcList(a1, (unsigned __int64 *)v41, 0xCCCCCCCCCCCCCCCDuLL * ((v12 - (_BYTE *)v41) >> 3), v7);
    }
    v18 = AffinityToken;
    v20 = P;
LABEL_26:
    KeRevertToUserMultipleGroupAffinityThread((__int64)v18);
    PsFreeAffinityToken(v18);
    ExFreePoolWithTag(v20, 0);
    ExFreePoolWithTag(v11, 0);
    if ( v3 < 0 )
    {
      break;
    }
    v1 = v42;
    LOBYTE(v2) = v34;
    v6 = v46;
LABEL_28:
    ++v7;
  }
  while ( v7 != (unsigned __int16)KeNumberNodes );
LABEL_29:
  MiDereferencePageRuns((__int64)v43);
  return (unsigned int)v3;
}
