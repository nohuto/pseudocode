/*
 * XREFs of MiComputeIdealDpcGang
 * Callers:
 *     MiInitializeDpcGang
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePoolMm
 *     KeQueryNodeActiveAffinity
 *     KeQueryNodeActiveAffinity2
 *     memset
 *     MiGetClosestNodeWithProcessors
 *     MiGetNextAffinityWalker
 *     MiInitializeDpcGroupAffinity
 *     MiObtainParkedCoreMasks
 */

__int64 __fastcall MiComputeIdealDpcGang(__int64 a1, int a2, unsigned int a3)
{
  char v3; // bl
  unsigned int ClosestNodeWithProcessors; // eax
  __int64 v7; // rbx
  USHORT *v8; // r12
  unsigned int v9; // r14d
  __int64 v10; // r9
  _GROUP_AFFINITY *PoolMm; // rax
  _GROUP_AFFINITY *v12; // r13
  int v13; // r13d
  __int64 v14; // rdx
  unsigned int *v15; // rcx
  unsigned int v16; // eax
  unsigned int v17; // edx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // ecx
  unsigned int v21; // edi
  unsigned int v22; // ebx
  unsigned int v23; // edx
  __int64 v24; // rax
  __int64 v25; // r9
  struct _KPRCB *CurrentPrcb; // r8
  unsigned int v27; // edx
  __int64 v28; // rax
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 result; // rax
  USHORT GroupAffinitiesRequired[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v33; // [rsp+24h] [rbp-DCh]
  _OWORD v34[3]; // [rsp+28h] [rbp-D8h] BYREF
  _QWORD v35[38]; // [rsp+60h] [rbp-A0h] BYREF

  v3 = a3;
  v33 = a3;
  memset(v35, 0, sizeof(v35));
  if ( KeGetCurrentIrql() >= 2u || (v3 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 184) |= 0x80u;
    *(_WORD *)(a1 + 154) = 1;
    result = 1LL;
    *(_DWORD *)(a1 + 188) = 1;
    *(_DWORD *)(a1 + 196) = a2;
    *(_DWORD *)(a1 + 192) = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0];
  }
  else
  {
    ClosestNodeWithProcessors = MiGetClosestNodeWithProcessors(a2);
    v7 = ClosestNodeWithProcessors;
    *(_DWORD *)(a1 + 192) = ClosestNodeWithProcessors;
    *(_DWORD *)(a1 + 196) = a2;
    v8 = (USHORT *)(a1 + 208);
    *(_QWORD *)(a1 + 216) = a1 + 232;
    *(_QWORD *)(a1 + 224) = a1 + 296;
    v9 = 0;
    if ( KeQueryNodeActiveAffinity2(ClosestNodeWithProcessors, (PGROUP_AFFINITY)(a1 + 232), 4u, (PUSHORT)(a1 + 208)) < 0 )
    {
      v10 = (unsigned int)v7;
      LODWORD(v10) = v7 | 0x80000000;
      PoolMm = (_GROUP_AFFINITY *)ExAllocatePoolMm(64LL, 32LL * *v8, 0x6147694Du, v10);
      v12 = PoolMm;
      if ( PoolMm )
      {
        KeQueryNodeActiveAffinity2(v7, PoolMm, *v8, GroupAffinitiesRequired);
        *(_QWORD *)(a1 + 216) = v12;
        *(_QWORD *)(a1 + 224) = &v12[*v8];
      }
      else
      {
        *v8 = 1;
        KeQueryNodeActiveAffinity(v7, *(PGROUP_AFFINITY *)(a1 + 216), GroupAffinitiesRequired);
      }
    }
    v13 = 0;
    v14 = 0LL;
    v15 = (unsigned int *)(*(_QWORD *)(qword_140C65B60 + 376 * v7 + 368) + (~(_BYTE)v33 & 4 | 0x68LL));
    while ( 1 )
    {
      v33 = *v15;
      if ( v33 )
      {
        break;
      }
      ++v13;
      ++v14;
      v15 += 24;
      if ( v14 >= 3 )
      {
        goto LABEL_26;
      }
    }
    MiInitializeDpcGroupAffinity(*(_OWORD **)(a1 + 224), *(_QWORD *)(a1 + 216), *v8, v13);
    LOWORD(v16) = *v8;
    v17 = 0;
    if ( *v8 )
    {
      do
      {
        v18 = v17++;
        *(_QWORD *)(*(_QWORD *)(a1 + 216) + 16 * v18) = 0LL;
        v16 = *v8;
      }
      while ( v17 < v16 );
    }
    HIDWORD(v35[0]) = (unsigned __int16)v16;
    v35[1] = *(_QWORD *)(a1 + 224);
    LODWORD(v35[2]) = 0;
    v35[3] = __PAIR64__(a2, v7);
    v19 = KeNodeBlock[(unsigned __int16)v7];
    LODWORD(v35[4]) = v13;
    v20 = *(_DWORD *)(v19 + 292);
    if ( !v20 )
    {
      v20 = 1;
    }
    HIDWORD(v35[2]) = v20;
    MiObtainParkedCoreMasks(&v35[5]);
    v21 = v33;
    v22 = 0;
    if ( v33 )
    {
      do
      {
        memset(v34, 0, sizeof(v34));
        if ( (int)MiGetNextAffinityWalker((__int64)v35, v34) < 0 )
        {
          break;
        }
        v23 = 0;
        v24 = KiProcessorBlock[DWORD1(v34[0])];
        if ( *v8 )
        {
          v25 = *(_QWORD *)(a1 + 216);
          while ( *(unsigned __int8 *)(v24 + 208) != *(_WORD *)(v25 + 16LL * v23 + 8) )
          {
            if ( ++v23 >= *v8 )
            {
              goto LABEL_23;
            }
          }
          *(_QWORD *)(v25 + 16LL * v23) |= *(_QWORD *)(v24 + 200);
        }
LABEL_23:
        if ( v23 == *v8 )
        {
          break;
        }
        ++v22;
      }
      while ( v22 < v21 );
      if ( v22 )
      {
        goto LABEL_31;
      }
    }
LABEL_26:
    CurrentPrcb = KeGetCurrentPrcb();
    v22 = 1;
    v27 = 0;
    if ( !*v8 )
    {
      return v22;
    }
    do
    {
      v28 = *(_QWORD *)(a1 + 216);
      if ( v27 )
      {
        v29 = 2LL * v27;
        *(_WORD *)(v28 + 8 * v29 + 8) = 0;
        *(_QWORD *)(*(_QWORD *)(a1 + 216) + 8 * v29) = 0LL;
      }
      else
      {
        *(_WORD *)(v28 + 8) = CurrentPrcb->Group;
        **(_QWORD **)(a1 + 216) = CurrentPrcb->GroupSetMember;
      }
      ++v27;
    }
    while ( v27 < *v8 );
LABEL_31:
    if ( *v8 )
    {
      do
      {
        v30 = v9++;
        *(_QWORD *)(*(_QWORD *)(a1 + 224) + 16 * v30) = *(_QWORD *)(*(_QWORD *)(a1 + 216) + 16 * v30);
      }
      while ( v9 < *v8 );
    }
    return v22;
  }
  return result;
}
