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
  __int64 v14; // r8
  int v15; // r9d
  unsigned __int64 v16; // r15
  unsigned __int8 v17; // bl
  __int64 v18; // rbx
  unsigned __int64 v19; // r14
  __int64 v20; // r13
  __int64 v21; // rdi
  int v22; // r12d
  unsigned __int64 v23; // r15
  unsigned __int64 v24; // rdi
  _KPROCESS *Process; // rcx
  char v26; // al
  char v27; // di
  bool v28; // zf
  unsigned __int64 v30; // rbx
  unsigned __int64 v31; // rbx
  __int64 v32; // rax
  __int64 v33; // rcx
  __int64 v34; // rdi
  struct _LIST_ENTRY *Flink; // rdx
  __int64 v36; // rax
  __int64 v37; // rdx
  struct _LIST_ENTRY *v38; // rax
  __int64 v39; // rdx
  __int64 v40; // rax
  __int64 v41; // rbx
  __int64 v42; // rax
  __int64 v43; // rcx
  unsigned __int8 v44; // [rsp+30h] [rbp-D0h]
  int v46; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v47; // [rsp+48h] [rbp-B8h]
  int v48; // [rsp+58h] [rbp-A8h]
  int v49; // [rsp+5Ch] [rbp-A4h]
  __int64 v50; // [rsp+68h] [rbp-98h] BYREF
  __int64 v51; // [rsp+70h] [rbp-90h]
  int v52; // [rsp+78h] [rbp-88h] BYREF
  int v53; // [rsp+7Ch] [rbp-84h]
  unsigned __int64 v54; // [rsp+80h] [rbp-80h]
  __int128 v55; // [rsp+88h] [rbp-78h] BYREF
  __int128 v56; // [rsp+98h] [rbp-68h]
  _QWORD v57[3]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned __int64 v58; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v59; // [rsp+C8h] [rbp-38h]
  __int64 v60; // [rsp+D0h] [rbp-30h]
  _QWORD v61[3]; // [rsp+D8h] [rbp-28h] BYREF
  int v62; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v63; // [rsp+F4h] [rbp-Ch]
  __int16 v64; // [rsp+F6h] [rbp-Ah]
  __int64 v65; // [rsp+F8h] [rbp-8h]
  __int64 v66; // [rsp+100h] [rbp+0h]
  __int64 v67; // [rsp+108h] [rbp+8h]
  _BYTE v68[152]; // [rsp+110h] [rbp+10h] BYREF

  v6 = (_QWORD *)a6;
  v60 = a2;
  v9 = a1;
  v64 = 0;
  v58 = 0LL;
  v55 = 0LL;
  v56 = 0LL;
  memset(v68, 0, sizeof(v68));
  v11 = a5;
  v46 = 0;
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
  v46 = 1;
LABEL_3:
  v47 = 0LL;
  v48 = 0;
  v12 = 10;
  v53 = a5 & 1;
  valid = 0LL;
  DWORD2(v56) = 10;
  if ( (a5 & 1) == 0 )
  {
    v12 = 14;
    DWORD2(v56) = 14;
  }
  if ( (a5 & 4) != 0 )
  {
    DWORD2(v56) = v12 | 0x10;
  }
  v14 = *(_BYTE *)(v9 + 184) & 7;
  v15 = 0;
  v59 = 0LL;
  v49 = 0;
  if ( (unsigned __int8)(v14 - 3) > 1u )
  {
    if ( (a5 & 2) != 0 && dword_140C680A8 )
    {
      v48 = 1;
    }
    v15 = 2;
    v49 = 2;
  }
  v51 = *(_QWORD *)(qword_140C67488 + 8LL * *(unsigned __int16 *)(v9 + 174));
  v65 = 20LL;
  v62 = v15;
  v63 = 0;
  v66 = 0LL;
  v67 = 0LL;
  if ( (a5 & 8) == 0 && (BYTE4(PerfGlobalGroupMask[0]) & 1) != 0 )
  {
    v57[2] = (unsigned int)a4;
    v57[0] = 0LL;
    v57[1] = (__int64)(a3 << 25) >> 16;
    if ( (_BYTE)v14 == 4 )
    {
      v57[0] = 6LL;
    }
    else if ( (_BYTE)v14 == 3 )
    {
      v57[0] = 4LL;
    }
    else
    {
      v57[0] = v57[0] & 0xFFF0000000000007uLL | (16LL
                                               * *(unsigned int *)(KeGetCurrentThread()->ApcState.Process[1].Affinity.StaticBitmap[25]
                                                                 + 8)) | 7;
    }
    v61[1] = 24LL;
    v61[0] = v57;
    EtwTraceKernelEvent((__int64)v61, 1u, 0x20000001u, 633, 289413892);
  }
  v16 = a3 + 8 * a4;
  v54 = v16;
  v44 = MiLockWorkingSetShared((_KPROCESS *)v9);
  v17 = v44;
  while ( a3 < v16 )
  {
    if ( valid )
    {
      if ( (a3 & 0xFFF) != 0 )
      {
        goto LABEL_13;
      }
      MiFlushTbList((__int64)&v62);
      v6[1] += MiTerminateWsleCluster((__int64)&v55);
      MiUnlockPageTableInternal(v9, valid);
    }
    valid = MiLockLowestValidPageTable(v9, a3, &v58);
    v47 = valid;
    if ( valid != ((a3 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL )
    {
      MiUnlockPageTableInternal(v9, valid);
      valid = 0LL;
      v47 = 0LL;
      a3 = (a3 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      continue;
    }
LABEL_13:
    v18 = *(_QWORD *)a3;
    if ( a3 >= 0xFFFFF6FB7DBED000uLL
      && a3 <= 0xFFFFF6FB7DBED7F8uLL
      && (MiFlags & 0x600000) != 0
      && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
      && (v18 & 1) != 0
      && ((v18 & 0x20) == 0 || (v18 & 0x42) == 0) )
    {
      Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
      if ( Flink )
      {
        v36 = *((_QWORD *)&Flink->Flink + ((a3 >> 3) & 0x1FF));
        v37 = v18 | 0x20;
        if ( (v36 & 0x20) == 0 )
        {
          v37 = *(_QWORD *)a3;
        }
        v18 = v37;
        if ( (v36 & 0x42) != 0 )
        {
          v18 = v37 | 0x42;
        }
      }
    }
    v50 = v18;
    if ( !v18 )
    {
      goto LABEL_31;
    }
    if ( (v18 & 1) != 0 )
    {
      v19 = (__int64)((a3 << 25) - v59) >> 16;
      v20 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v50) >> 12) & 0xFFFFFFFFFFLL)
          - 0x220000000000LL;
      v21 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(v20 + 40) >> 43) & 0x3FFLL));
      if ( (a5 & 8) != 0 )
      {
        if ( (unsigned int)MiIsPfnSystemCharged(v20) )
        {
          v52 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v20 + 24), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v52);
            }
            while ( *(__int64 *)(v20 + 24) < 0 );
          }
          *(_BYTE *)(v20 + 35) &= ~0x20u;
          _InterlockedAnd64((volatile signed __int64 *)(v20 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          v9 = a1;
          if ( v21 == v51 )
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
      v22 = 0;
      v23 = ((v19 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v24 = *(_QWORD *)v23;
      if ( MiPteInShadowRange(v23) && (MiFlags & 0x600000) != 0 )
      {
        Process = KeGetCurrentThread()->ApcState.Process;
        if ( Process->AddressPolicy != 1 && (v24 & 1) != 0 && ((v24 & 0x20) == 0 || (v24 & 0x42) == 0) )
        {
          Process = KeGetCurrentThread()->ApcState.Process;
          v38 = Process[1].ProcessListEntry.Flink;
          if ( v38 )
          {
            v39 = v24 | 0x20;
            v40 = *((_QWORD *)&v38->Flink + ((v23 >> 3) & 0x1FF));
            if ( (v40 & 0x20) == 0 )
            {
              v39 = v24;
            }
            v24 = v39;
            if ( (v40 & 0x42) != 0 )
            {
              v24 = v39 | 0x42;
            }
          }
        }
      }
      v26 = HIBYTE(v24) & 0xF | (16 * ((v24 >> 60) & 7));
      v27 = v26 & 0xF;
      if ( (v26 & 0xF) != 9 )
      {
        v9 = a1;
        if ( v48 )
        {
          MI_WSLE_LOG_ACCESS(a1, a3);
        }
        if ( v27 == 8 )
        {
          v22 = 1;
        }
        if ( !(unsigned int)MiAppendWsleCluster((__int64)&v55, a1, a3) )
        {
          *(_QWORD *)(a6 + 8) += MiTerminateWsleCluster((__int64)&v55);
          MiAppendWsleCluster((__int64)&v55, a1, a3);
        }
        if ( *(__int64 *)(v20 + 40) < 0 )
        {
          v32 = *(_QWORD *)(v20 + 16);
          if ( (v32 & 0x400) == 0 || (v18 & 0x200) != 0 )
          {
            goto LABEL_68;
          }
          if ( qword_140C65C00 && (v32 & 0x10) == 0 )
          {
            v32 &= ~qword_140C65C00;
          }
          if ( (*(_DWORD *)(*(_QWORD *)(v32 >> 16) + 56LL) & 0x820) == 0x820 )
          {
LABEL_68:
            ++*(_QWORD *)(a6 + 32);
          }
        }
        else
        {
          ++*(_QWORD *)(a6 + 32);
        }
        v28 = v22 == 0;
        v6 = (_QWORD *)a6;
        if ( v28 )
        {
LABEL_29:
          v16 = v54;
LABEL_30:
          v11 = a5;
          goto LABEL_31;
        }
LABEL_60:
        ++*v6;
        if ( v49 == 2 )
        {
          MiReturnSystemCharges(v51, 1uLL, 1);
        }
        goto LABEL_29;
      }
      MiWriteWsle((__int64)Process, v19, v26 & 0xF0 | 0xA);
      v6 = (_QWORD *)a6;
      MiDeleteValidSystemPage(a1, a3, a5 & 4 | 0x10, a6);
      if ( v53 )
      {
LABEL_58:
        MiInsertTbFlushEntry((__int64)&v62, v19, 1LL, 0);
        goto LABEL_59;
      }
      v50 = 0LL;
      MiInitializeTbFlushStamps(&v50);
      v41 = v50;
      if ( MiPteInShadowRange(a3) )
      {
        if ( MiPteHasShadow() )
        {
          if ( !HIBYTE(word_140C66DBC) && (v41 & 1) != 0 )
          {
            v41 |= 0x8000000000000000uLL;
          }
          *(_QWORD *)a3 = v41;
          MiWritePteShadow(a3);
LABEL_137:
          v42 = v50;
          if ( qword_140C65C00 && (v50 & 0x10) == 0 )
          {
            v42 = v50 & ~qword_140C65C00;
          }
          if ( (v42 & 0xFFFFFFFF00000000uLL) == 0 )
          {
            goto LABEL_58;
          }
LABEL_59:
          v9 = a1;
          goto LABEL_60;
        }
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (v41 & 1) != 0 )
        {
          v41 |= 0x8000000000000000uLL;
        }
      }
      *(_QWORD *)a3 = v41;
      goto LABEL_137;
    }
    if ( (v18 & 0x400) != 0 )
    {
      if ( (a5 & 8) != 0 )
      {
        goto LABEL_31;
      }
      if ( (v18 & 2) != 0 )
      {
LABEL_51:
        ++v6[4];
      }
      else if ( MI_PROTO_FORMAT_COMBINED(v18) )
      {
        ++v6[4];
        if ( qword_140C65C00 && (v18 & 0x10) == 0 )
        {
          v18 &= ~qword_140C65C00;
        }
        v34 = **(_QWORD **)((((v18 >> 16) - 32) & 0xFFFFFFFFFFFFF000uLL) + 0x10);
        if ( (unsigned int)MiDecrementCombinedPteEx(v9, v18 >> 16, 0) == 3 && v34 == v51 )
        {
          ++v6[1];
        }
      }
      else
      {
        if ( v46 )
        {
          goto LABEL_51;
        }
        if ( qword_140C65C00 && (v18 & 0x10) == 0 )
        {
          v18 &= ~qword_140C65C00;
        }
        if ( (unsigned int)MiImageProtoChargedCommit(v60, v18 >> 16) )
        {
          goto LABEL_51;
        }
      }
      v31 = ZeroPte;
      if ( !MiPteInShadowRange(a3) )
      {
        goto LABEL_53;
      }
      if ( !MiPteHasShadow() )
      {
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (ZeroPte & 1) != 0 )
        {
          v31 = ZeroPte | 0x8000000000000000uLL;
        }
LABEL_53:
        *(_QWORD *)a3 = v31;
        goto LABEL_31;
      }
      if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
      {
        v31 = ZeroPte | 0x8000000000000000uLL;
      }
      *(_QWORD *)a3 = v31;
      MiWritePteShadow(a3);
      goto LABEL_31;
    }
    if ( (v18 & 0x800) != 0 )
    {
      v33 = MiLockTransitionLeafPageEx(a3, 0LL, 0);
      if ( !v33 )
      {
        goto LABEL_34;
      }
      if ( (a5 & 8) != 0 )
      {
        if ( (unsigned int)MiIsPfnSystemCharged(v33) )
        {
          *(_BYTE *)(v43 + 35) &= ~0x20u;
          ++v6[1];
        }
        _InterlockedAnd64((volatile signed __int64 *)(v43 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      }
      else
      {
        if ( (a5 & 4) != 0 && (unsigned int)MiIsPfnSystemCharged(v33) )
        {
          MiDriverPageIsDangling(v33);
          *(_BYTE *)(v33 + 35) &= ~0x20u;
        }
        if ( (unsigned int)MiDeleteTransitionPte(a3, v33, 0x11u, 1) == 3 )
        {
          ++v6[1];
        }
        ++v6[4];
      }
    }
    else if ( (v18 & 0x3E0) != 0 && (v11 & 8) == 0 )
    {
      MiReleasePageFileSpace(v51, v18, 1);
      v30 = ZeroPte;
      if ( !MiPteInShadowRange(a3) )
      {
        goto LABEL_43;
      }
      if ( MiPteHasShadow() )
      {
        if ( !HIBYTE(word_140C66DBC) && (ZeroPte & 1) != 0 )
        {
          v30 = ZeroPte | 0x8000000000000000uLL;
        }
        *(_QWORD *)a3 = v30;
        MiWritePteShadow(a3);
      }
      else
      {
        if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) != 0
          && (ZeroPte & 1) != 0 )
        {
          v30 = ZeroPte | 0x8000000000000000uLL;
        }
LABEL_43:
        *(_QWORD *)a3 = v30;
      }
      ++v6[4];
    }
LABEL_31:
    a3 += 8LL;
    if ( a3 == v16 || (a3 & 0x78) != 0 )
    {
      valid = v47;
    }
    else
    {
      valid = v47;
      if ( MiWorkingSetIsContended(v9) || (unsigned int)MiPageTableLockIsContended(v9, v47) || KeShouldYieldProcessor() )
      {
        MiFlushTbList((__int64)&v62);
        v6[1] += MiTerminateWsleCluster((__int64)&v55);
        MiUnlockPageTableInternal(v9, v47);
        v17 = v44;
        MiUnlockWorkingSetShared(v9, v44);
        valid = 0LL;
        v47 = 0LL;
        MiLockWorkingSetShared((_KPROCESS *)v9);
        continue;
      }
    }
LABEL_34:
    v17 = v44;
  }
  MiFlushTbList((__int64)&v62);
  if ( valid )
  {
    v6[1] += MiTerminateWsleCluster((__int64)&v55);
    MiUnlockPageTableInternal(v9, valid);
  }
  return MiUnlockWorkingSetShared(v9, v17);
}
