/*
 * XREFs of MiRemoveMappedPtes
 * Callers:
 *     MiRemoveFromSystemSpace
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     KeShouldYieldProcessor
 *     MI_WSLE_LOG_ACCESS
 *     MiAppendWsleCluster
 *     MiCheckControlArea
 *     MiDecrementLargeSubsections
 *     MiLocateSubsectionNode
 *     MiLockPageTableInternal
 *     MiLockWorkingSetShared
 *     MiOffsetToProtos
 *     MiPageTableLockIsContended
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePageFileSpace
 *     MiRemoveViewsFromSection
 *     MiReturnCommit
 *     MiReturnCrossPartitionControlAreaCharges
 *     MiReturnCrossPartitionSectionCharges
 *     MiTerminateWsleCluster
 *     MiTryDeleteTransitionPte
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 *     MiWritePteShadow
 */

void __fastcall MiRemoveMappedPtes(__int64 a1, __int64 a2)
{
  int v2; // ebp
  unsigned __int64 v4; // r12
  char v5; // al
  __int64 *v6; // r8
  unsigned __int64 v7; // rdi
  __int64 v9; // r13
  __int64 v10; // rsi
  int v11; // ecx
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // r14
  void *v14; // rax
  unsigned __int64 v15; // rbx
  unsigned __int8 v16; // bl
  __int64 v17; // r13
  __int64 v18; // rbp
  __int64 v19; // rdx
  __int64 v20; // rbx
  __int64 v21; // rsi
  __int64 v22; // r14
  int v23; // eax
  __int64 v24; // rbp
  BOOL v25; // edi
  KIRQL v26; // bl
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned __int64 v29; // rdx
  _QWORD *SubsectionNode; // rax
  struct _LIST_ENTRY *Flink; // r8
  __int64 v32; // rax
  __int64 v33; // r8
  int v34; // eax
  __int64 *v35; // [rsp+20h] [rbp-98h]
  unsigned __int64 v36; // [rsp+28h] [rbp-90h] BYREF
  unsigned __int64 v37; // [rsp+30h] [rbp-88h]
  __int64 v38; // [rsp+38h] [rbp-80h]
  __int64 v39; // [rsp+40h] [rbp-78h]
  __int64 v40; // [rsp+48h] [rbp-70h]
  __int128 v41; // [rsp+50h] [rbp-68h] BYREF
  __int128 v42; // [rsp+60h] [rbp-58h]
  unsigned __int8 v44; // [rsp+C8h] [rbp+10h]
  char v45; // [rsp+D0h] [rbp+18h]
  __int64 v46; // [rsp+D8h] [rbp+20h]

  v2 = *(_DWORD *)(a1 + 56);
  v4 = 0LL;
  v5 = 4;
  v36 = 0LL;
  v46 = 0LL;
  v6 = *(__int64 **)(a1 + 48);
  if ( (v2 & 4) != 0 )
  {
    v5 = 24;
  }
  v7 = *(_QWORD *)(a1 + 88);
  v45 = v5;
  v9 = *v6;
  v10 = *(_QWORD *)(a1 + 32) >> 12;
  v38 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(a2 + 174));
  v35 = v6;
  v40 = v9;
  v11 = *(_DWORD *)(v9 + 56);
  v12 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v13 = 0LL;
  v42 = 0LL;
  DWORD2(v42) = 4;
  v41 = 0LL;
  if ( (v11 & 0x400) != 0 )
  {
    v14 = &MiSystemPartition;
  }
  else
  {
    v14 = *(void **)(qword_140C67488 + 8LL * (*(_WORD *)(v9 + 60) & 0x3FF));
  }
  v39 = (__int64)v14;
  if ( (v11 & 0x420) != 0 )
  {
    v15 = 0LL;
    v37 = 0LL;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 24) << 12;
    v35 = (__int64 *)MiOffsetToProtos(v9, v15, &v36);
    v37 = v10 + v36;
  }
  if ( (v2 & 0x18) != 0x18 )
  {
    SubsectionNode = MiLocateSubsectionNode(v9, v15 + (v10 << 12) - 1, 0);
    v22 = (__int64)v35;
    MiDecrementLargeSubsections(v35, (__int64)SubsectionNode);
    v21 = 0LL;
    goto LABEL_26;
  }
  v44 = MiLockWorkingSetShared(a2);
  v16 = v44;
  if ( !v10 )
  {
    goto LABEL_23;
  }
  v17 = v38;
  v18 = 0LL;
  do
  {
    if ( !v13 || (v12 & 0xFFF) == 0 )
    {
      v18 += MiTerminateWsleCluster((__int64)&v41);
      if ( v13 )
      {
        MiUnlockPageTableInternal(a2, v13);
      }
      v13 = ((v12 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      MiLockPageTableInternal(a2, v13, 0);
    }
    v19 = *(_QWORD *)v12;
    if ( v12 >= 0xFFFFF6FB7DBED000uLL
      && v12 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v19 & 1) != 0
      && ((v19 & 0x20) == 0 || (v19 & 0x42) == 0) )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v32 = *((_QWORD *)&Flink->Flink + ((v12 >> 3) & 0x1FF));
        v33 = v19 | 0x20;
        if ( (v32 & 0x20) == 0 )
        {
          v33 = *(_QWORD *)v12;
        }
        v19 = v33;
        if ( (v32 & 0x42) != 0 )
        {
          v19 = v33 | 0x42;
        }
      }
    }
    if ( !v19 )
    {
      goto LABEL_20;
    }
    if ( (v19 & 1) != 0 )
    {
      if ( dword_140C680A8 )
      {
        MI_WSLE_LOG_ACCESS(a2, v12);
      }
      MiAppendWsleCluster((__int64)&v41, a2, v12);
      goto LABEL_20;
    }
    if ( (v19 & 0x400) == 0 )
    {
      if ( (v19 & 0x800) == 0 )
      {
        MiReleasePageFileSpace(v17, v19, 1);
        v20 = ZeroPte;
        if ( !MiPteInShadowRange(v12) )
        {
          goto LABEL_18;
        }
        if ( MiPteHasShadow() )
        {
LABEL_77:
          if ( HIBYTE(word_140C66DBC) || (v20 & 1) == 0 )
          {
            goto LABEL_67;
          }
LABEL_66:
          v20 |= 0x8000000000000000uLL;
LABEL_67:
          *(_QWORD *)v12 = v20;
          MiWritePteShadow(v12, v20);
          goto LABEL_19;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0
          || (ZeroPte & 1) == 0 )
        {
          goto LABEL_18;
        }
LABEL_84:
        v20 |= 0x8000000000000000uLL;
        goto LABEL_18;
      }
      v34 = MiTryDeleteTransitionPte(v12);
      if ( v34 == 1 )
      {
        continue;
      }
      if ( v34 == 3 )
      {
        ++v18;
      }
      v20 = ZeroPte;
      if ( !MiPteInShadowRange(v12) )
      {
        goto LABEL_18;
      }
      if ( MiPteHasShadow() )
      {
        goto LABEL_77;
      }
LABEL_68:
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0
        || (v20 & 1) == 0 )
      {
        goto LABEL_18;
      }
      goto LABEL_84;
    }
    v20 = ZeroPte;
    if ( MiPteInShadowRange(v12) )
    {
      if ( MiPteHasShadow() )
      {
        if ( HIBYTE(word_140C66DBC) || (ZeroPte & 1) == 0 )
        {
          goto LABEL_67;
        }
        goto LABEL_66;
      }
      goto LABEL_68;
    }
LABEL_18:
    *(_QWORD *)v12 = v20;
LABEL_19:
    v16 = v44;
LABEL_20:
    v12 += 8LL;
    --v10;
    if ( (v12 & 0x78) == 0
      && (MiWorkingSetIsContended(a2) || (unsigned int)MiPageTableLockIsContended(a2, v13) || KeShouldYieldProcessor()) )
    {
      v18 += MiTerminateWsleCluster((__int64)&v41);
      MiUnlockPageTableInternal(a2, v13);
      MiUnlockWorkingSetShared(a2, v16);
      v13 = 0LL;
      MiLockWorkingSetShared(a2);
    }
  }
  while ( v10 );
  v9 = v40;
  v46 = v18;
LABEL_23:
  v21 = MiTerminateWsleCluster((__int64)&v41) + v46;
  if ( v13 )
  {
    MiUnlockPageTableInternal(a2, v13);
  }
  MiUnlockWorkingSetShared(a2, v16);
  v22 = (__int64)v35;
LABEL_26:
  v23 = *(_DWORD *)(v9 + 56);
  if ( (v23 & 0x20) != 0 || (v23 & 0x400) != 0 )
  {
    v24 = a1;
    v22 = 0LL;
    if ( (*(_BYTE *)(a1 + 56) & 4) != 0 && (v23 & 0x20) != 0 )
    {
      MiReturnCrossPartitionControlAreaCharges(v9);
    }
  }
  else
  {
    v24 = a1;
  }
  v25 = *(_QWORD *)(v9 + 64) != 0LL;
  v26 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v9 + 72));
  if ( v22 )
  {
    v4 = MiRemoveViewsFromSection(v22, v37, v45);
  }
  --*(_QWORD *)(v9 + 48);
  --*(_QWORD *)(v9 + 40);
  MiCheckControlArea(v9, v26);
  v29 = *(_QWORD *)(v24 + 40);
  if ( v29 )
  {
    if ( !v21 || (v29 -= v21) != 0 )
    {
      MiReturnCommit(v38, v29, v27, v28);
    }
  }
  if ( v4 )
  {
    MiReturnCrossPartitionSectionCharges(v39, v25, v4, v28);
  }
}
