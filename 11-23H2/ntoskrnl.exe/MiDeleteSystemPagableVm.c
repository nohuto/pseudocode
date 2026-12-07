/*
 * XREFs of MiDeleteSystemPagableVm
 * Callers:
 *     MiDeleteBootRange
 *     MiFreeInitializationCode
 *     MiMapSystemImageWithLargePage
 *     MiUnloadSystemImage
 *     MiUnmapPatchTable
 *     MmFreePoolMemory
 *     MmReturnChargesToLockPagedPool
 * Callees:
 *     __security_check_cookie
 *     EtwTraceKernelEvent
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     memset
 *     MI_PROTO_FORMAT_COMBINED
 *     MI_READ_PTE_LOCK_FREE
 *     MI_WSLE_LOG_ACCESS
 *     MiAppendWsleCluster
 *     MiDecrementCombinedPteEx
 *     MiDeleteTransitionPte
 *     MiDeleteValidSystemPage
 *     MiDriverPageIsDangling
 *     MiFlushTbList
 *     MiImageProtoChargedCommit
 *     MiInitializeTbFlushStamps
 *     MiInsertTbFlushEntry
 *     MiIsPfnSystemCharged
 *     MiLockLowestValidPageTable
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiPageTableLockIsContended
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiReleasePageFileSpace
 *     MiReturnSystemCharges
 *     MiTerminateWsleCluster
 *     MiUnlockPageTableInternal
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 *     MiWritePteShadow
 *     MiWriteWsle
 */

__int64 __fastcall MiDeleteSystemPagableVm(
        __int64 a1,
        __int64 a2,
        unsigned __int64 a3,
        __int64 a4,
        char a5,
        __int64 a6)
{
  _QWORD *v6; // r12
  __int64 v9; // r14
  char v11; // r13
  int v12; // eax
  unsigned __int64 valid; // rdi
  char v14; // r8
  int v15; // r9d
  unsigned __int64 v16; // r15
  __int64 Flink; // rdx
  unsigned __int8 v18; // bl
  __int64 v19; // rbx
  unsigned __int64 v20; // r14
  __int64 v21; // r13
  __int64 v22; // rdi
  int v23; // r12d
  unsigned __int64 v24; // r15
  unsigned __int64 v25; // rdi
  _KPROCESS *Process; // rcx
  char v27; // al
  char v28; // di
  bool v29; // zf
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rbx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rdi
  __int64 v36; // rax
  struct _LIST_ENTRY *v37; // rax
  __int64 v38; // rdx
  __int64 v39; // rax
  __int64 v40; // rbx
  __int64 v41; // rax
  __int64 v42; // rcx
  unsigned __int8 v43; // [rsp+30h] [rbp-D0h]
  int v45; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v46; // [rsp+48h] [rbp-B8h]
  int v47; // [rsp+58h] [rbp-A8h]
  int v48; // [rsp+5Ch] [rbp-A4h]
  __int64 v49; // [rsp+68h] [rbp-98h] BYREF
  __int64 v50; // [rsp+70h] [rbp-90h]
  int v51; // [rsp+78h] [rbp-88h] BYREF
  int v52; // [rsp+7Ch] [rbp-84h]
  unsigned __int64 v53; // [rsp+80h] [rbp-80h]
  __int128 v54; // [rsp+88h] [rbp-78h] BYREF
  __int128 v55; // [rsp+98h] [rbp-68h]
  _QWORD v56[3]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v57; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v58; // [rsp+C8h] [rbp-38h]
  __int64 v59; // [rsp+D0h] [rbp-30h]
  _QWORD v60[3]; // [rsp+D8h] [rbp-28h] BYREF
  int v61; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v62; // [rsp+F4h] [rbp-Ch]
  __int16 v63; // [rsp+F6h] [rbp-Ah]
  __int64 v64; // [rsp+F8h] [rbp-8h]
  __int64 v65; // [rsp+100h] [rbp+0h]
  __int64 v66; // [rsp+108h] [rbp+8h]
  _BYTE v67[152]; // [rsp+110h] [rbp+10h] BYREF

  v6 = (_QWORD *)a6;
  v59 = a2;
  v9 = a1;
  v63 = 0;
  v57 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  memset(v67, 0, sizeof(v67));
  v11 = a5;
  v45 = 0;
  if ( a2 )
  {
    if ( (*(_DWORD *)(a2 + 56) & 0x800) == 0 )
    {
      goto LABEL_3;
    }
  }
  else if ( (a5 & 0x20) == 0 )
  {
    goto LABEL_3;
  }
  v45 = 1;
LABEL_3:
  v46 = 0LL;
  v47 = 0;
  v12 = 10;
  v52 = a5 & 1;
  valid = 0LL;
  DWORD2(v55) = 10;
  if ( (a5 & 1) == 0 )
  {
    v12 = 14;
    DWORD2(v55) = 14;
  }
  if ( (a5 & 4) != 0 )
  {
    DWORD2(v55) = v12 | 0x10;
  }
  v14 = *(_BYTE *)(v9 + 184) & 7;
  v15 = 0;
  v58 = 0LL;
  v48 = 0;
  if ( (unsigned __int8)(v14 - 3) > 1u )
  {
    if ( (a5 & 2) != 0 && dword_140C680A8 )
    {
      v47 = 1;
    }
    v15 = 2;
    v48 = 2;
  }
  v50 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v9 + 174));
  v64 = 20LL;
  v61 = v15;
  v62 = 0;
  v65 = 0LL;
  v66 = 0LL;
  if ( (a5 & 8) == 0 && (BYTE4(PerfGlobalGroupMask) & 1) != 0 )
  {
    v56[2] = (unsigned int)a4;
    v56[0] = 0LL;
    v56[1] = (__int64)(a3 << 25) >> 16;
    if ( v14 == 4 )
    {
      v56[0] = 6LL;
    }
    else if ( v14 == 3 )
    {
      v56[0] = 4LL;
    }
    else
    {
      v56[0] = v56[0] & 0xFFF0000000000007uLL | (16LL
                                               * *(unsigned int *)(KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25]
                                                                 + 8)) | 7;
    }
    v60[1] = 24LL;
    v60[0] = v56;
    EtwTraceKernelEvent((unsigned int)v60, 1, 536870913, 633, 289413892);
  }
  v16 = a3 + 8 * a4;
  v53 = v16;
  v43 = MiLockWorkingSetShared(v9);
  v18 = v43;
  while ( a3 < v16 )
  {
    if ( valid )
    {
      if ( (a3 & 0xFFF) != 0 )
      {
        goto LABEL_13;
      }
      MiFlushTbList(&v61);
      v6[1] += MiTerminateWsleCluster((__int64)&v54);
      MiUnlockPageTableInternal(v9, valid);
    }
    valid = MiLockLowestValidPageTable(v9, a3, &v57);
    v46 = valid;
    if ( valid != ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
    {
      MiUnlockPageTableInternal(v9, valid);
      valid = 0LL;
      v46 = 0LL;
      a3 = (a3 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      continue;
    }
LABEL_13:
    v19 = *(_QWORD *)a3;
    if ( a3 >= 0xFFFFF6FB7DBED000uLL
      && a3 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v19 & 1) != 0
      && ((v19 & 0x20) == 0 || (v19 & 0x42) == 0) )
    {
      Flink = (__int64)KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v36 = *(_QWORD *)(Flink + 8 * ((a3 >> 3) & 0x1FF));
        Flink = v19 | 0x20;
        if ( (v36 & 0x20) == 0 )
        {
          Flink = *(_QWORD *)a3;
        }
        v19 = Flink;
        if ( (v36 & 0x42) != 0 )
        {
          v19 = Flink | 0x42;
        }
      }
    }
    v49 = v19;
    if ( !v19 )
    {
      goto LABEL_31;
    }
    if ( (v19 & 1) != 0 )
    {
      v20 = (__int64)((a3 << 25) - v58) >> 16;
      v21 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v49) >> 12) & 0xFFFFFFFFFFLL)
          - 0x220000000000LL;
      v22 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v21 + 40) >> 43) & 0x3FFLL));
      if ( (a5 & 8) != 0 )
      {
        if ( (unsigned int)MiIsPfnSystemCharged(v21) )
        {
          v51 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v51);
            }
            while ( *(__int64 *)(v21 + 24) < 0 );
          }
          *(_BYTE *)(v21 + 35) &= ~0x20u;
          _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v9 = a1;
          if ( v22 == v50 )
          {
            ++v6[1];
          }
        }
        else
        {
          v9 = a1;
        }
        goto LABEL_30;
      }
      v23 = 0;
      v24 = ((v20 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v25 = *(_QWORD *)v24;
      if ( MiPteInShadowRange(v24) && (MiFlags & 0x600000) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 && (v25 & 1) != 0 && ((v25 & 0x20) == 0 || (v25 & 0x42) == 0) )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          v37 = Process[1].ProcessListEntry.Flink;
          if ( v37 )
          {
            v38 = v25 | 0x20;
            v39 = *((_QWORD *)&v37->Flink + ((v24 >> 3) & 0x1FF));
            if ( (v39 & 0x20) == 0 )
            {
              v38 = v25;
            }
            v25 = v38;
            if ( (v39 & 0x42) != 0 )
            {
              v25 = v38 | 0x42;
            }
          }
        }
      }
      v27 = HIBYTE(v25) & 0xF | (16 * ((v25 >> 60) & 7));
      v28 = v27 & 0xF;
      if ( (v27 & 0xF) != 9 )
      {
        v9 = a1;
        if ( v47 )
        {
          MI_WSLE_LOG_ACCESS(a1, a3);
        }
        if ( v28 == 8 )
        {
          v23 = 1;
        }
        if ( !(unsigned int)MiAppendWsleCluster((__int64)&v54, a1, a3) )
        {
          *(_QWORD *)(a6 + 8) += MiTerminateWsleCluster((__int64)&v54);
          MiAppendWsleCluster((__int64)&v54, a1, a3);
        }
        if ( *(__int64 *)(v21 + 40) < 0 )
        {
          v33 = *(_QWORD *)(v21 + 16);
          if ( (v33 & 0x400) == 0 || (v19 & 0x200) != 0 )
          {
            goto LABEL_68;
          }
          if ( qword_140C65C00 && (v33 & 0x10) == 0 )
          {
            v33 &= ~qword_140C65C00;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v33 >> 16) + 56LL) & 0x820) == 0x820 )
          {
LABEL_68:
            ++*(_QWORD *)(a6 + 32);
          }
        }
        else
        {
          ++*(_QWORD *)(a6 + 32);
        }
        v29 = v23 == 0;
        v6 = (_QWORD *)a6;
        if ( v29 )
        {
LABEL_29:
          v16 = v53;
LABEL_30:
          v11 = a5;
          goto LABEL_31;
        }
LABEL_60:
        ++*v6;
        if ( v48 == 2 )
        {
          MiReturnSystemCharges(v50, 1uLL, 1);
        }
        goto LABEL_29;
      }
      MiWriteWsle((__int64)Process, v20, v27 & 0xF0 | 0xA);
      v6 = (_QWORD *)a6;
      MiDeleteValidSystemPage(a1, a3, a5 & 4 | 0x10, a6);
      if ( v52 )
      {
LABEL_58:
        MiInsertTbFlushEntry((__int64)&v61, v20, 1LL, 0);
        goto LABEL_59;
      }
      v49 = 0LL;
      MiInitializeTbFlushStamps(&v49);
      v40 = v49;
      if ( MiPteInShadowRange(a3) )
      {
        if ( MiPteHasShadow() )
        {
          if ( !HIBYTE(word_140C66DBC) && (v40 & 1) != 0 )
          {
            v40 |= 0x8000000000000000uLL;
          }
          *(_QWORD *)a3 = v40;
          MiWritePteShadow(a3, v40);
LABEL_137:
          Flink = qword_140C65C00;
          v41 = v49;
          if ( qword_140C65C00 && (v49 & 0x10) == 0 )
          {
            v41 = v49 & ~qword_140C65C00;
          }
          if ( (v41 & 0xFFFFFFFF00000000uLL) == 0 )
          {
            goto LABEL_58;
          }
LABEL_59:
          v9 = a1;
          goto LABEL_60;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (v40 & 1) != 0 )
        {
          v40 |= 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)a3 = v40;
      goto LABEL_137;
    }
    if ( (v19 & 0x400) != 0 )
    {
      if ( (a5 & 8) != 0 )
      {
        goto LABEL_31;
      }
      if ( (v19 & 2) != 0 )
      {
LABEL_51:
        ++v6[4];
      }
      else if ( MI_PROTO_FORMAT_COMBINED(v19, Flink) )
      {
        ++v6[4];
        if ( qword_140C65C00 && (v19 & 0x10) == 0 )
        {
          v19 &= ~qword_140C65C00;
        }
        v35 = **(_QWORD **)((((v19 >> 16) - 32) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
        if ( (unsigned int)MiDecrementCombinedPteEx(v9, v19 >> 16, 0) == 3 && v35 == v50 )
        {
          ++v6[1];
        }
      }
      else
      {
        if ( v45 )
        {
          goto LABEL_51;
        }
        if ( qword_140C65C00 && (v19 & 0x10) == 0 )
        {
          v19 &= ~qword_140C65C00;
        }
        if ( (unsigned int)MiImageProtoChargedCommit(v59, v19 >> 16) )
        {
          goto LABEL_51;
        }
      }
      v32 = ZeroPte;
      if ( !MiPteInShadowRange(a3) )
      {
        goto LABEL_53;
      }
      if ( !MiPteHasShadow() )
      {
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (ZeroPte & 1) != 0 )
        {
          v32 = ZeroPte | 0x8000000000000000uLL;
        }
LABEL_53:
        *(_QWORD *)a3 = v32;
        goto LABEL_31;
      }
      if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
      {
        v32 = ZeroPte | 0x8000000000000000uLL;
      }
      *(_QWORD *)a3 = v32;
      MiWritePteShadow(a3, v32);
      goto LABEL_31;
    }
    if ( (v19 & 0x800) != 0 )
    {
      v34 = MiLockTransitionLeafPageEx(a3, 0LL, 0);
      if ( !v34 )
      {
        goto LABEL_34;
      }
      if ( (a5 & 8) != 0 )
      {
        if ( (unsigned int)MiIsPfnSystemCharged(v34) )
        {
          *(_BYTE *)(v42 + 35) &= ~0x20u;
          ++v6[1];
        }
        _InterlockedAnd64((volatile signed __int64 *)(v42 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        if ( (a5 & 4) != 0 && (unsigned int)MiIsPfnSystemCharged(v34) )
        {
          MiDriverPageIsDangling(v34);
          *(_BYTE *)(v34 + 35) &= ~0x20u;
        }
        if ( (unsigned int)MiDeleteTransitionPte(a3, v34, 0x11u, 1) == 3 )
        {
          ++v6[1];
        }
        ++v6[4];
      }
    }
    else if ( (v19 & 0x3E0) != 0 && (v11 & 8) == 0 )
    {
      MiReleasePageFileSpace(v50, v19, 1);
      v31 = ZeroPte;
      if ( !MiPteInShadowRange(a3) )
      {
        goto LABEL_43;
      }
      if ( MiPteHasShadow() )
      {
        if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
        {
          v31 = ZeroPte | 0x8000000000000000uLL;
        }
        *(_QWORD *)a3 = v31;
        MiWritePteShadow(a3, v31);
      }
      else
      {
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (ZeroPte & 1) != 0 )
        {
          v31 = ZeroPte | 0x8000000000000000uLL;
        }
LABEL_43:
        *(_QWORD *)a3 = v31;
      }
      ++v6[4];
    }
LABEL_31:
    a3 += 8LL;
    if ( a3 == v16 || (a3 & 0x78) != 0 )
    {
      valid = v46;
    }
    else
    {
      valid = v46;
      if ( MiWorkingSetIsContended(v9) || (unsigned int)MiPageTableLockIsContended(v9, v46) || KeShouldYieldProcessor() )
      {
        MiFlushTbList(&v61);
        v6[1] += MiTerminateWsleCluster((__int64)&v54);
        MiUnlockPageTableInternal(v9, v46);
        v18 = v43;
        MiUnlockWorkingSetShared(v9, v43);
        valid = 0LL;
        v46 = 0LL;
        MiLockWorkingSetShared(v9);
        continue;
      }
    }
LABEL_34:
    v18 = v43;
  }
  MiFlushTbList(&v61);
  if ( valid )
  {
    v6[1] += MiTerminateWsleCluster((__int64)&v54);
    MiUnlockPageTableInternal(v9, valid);
  }
  return MiUnlockWorkingSetShared(v9, v18);
}
