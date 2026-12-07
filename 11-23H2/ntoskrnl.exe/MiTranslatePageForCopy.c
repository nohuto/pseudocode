/*
 * XREFs of MiTranslatePageForCopy
 * Callers:
 *     MmCopyMemory
 * Callees:
 *     __security_check_cookie
 *     KeYieldProcessorEx
 *     KiRemoveSystemWorkPriorityKick
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiCheckVirtualAddress
 *     MiGetAnyMultiplexedVm
 *     MiGetPagingFileOffset
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiInitializePageFaultPacket
 *     MiIsPrototypePteVadLookup
 *     MiLockLeafPage
 *     MiLockLowestValidPageTable
 *     MiLockProtoPoolPage
 *     MiLockTransitionLeafPageEx
 *     MiLockWorkingSetShared
 *     MiObtainProtoReference
 *     MiStandbyPageContentsIntact
 *     MiSynchronizeSystemVa
 *     MiUnlockProtoPoolPage
 *     MiUnlockSystemVa
 *     MiUnlockVadTree
 *     MiVaIsUltra
 *     MiWaitForCollidedFaultComplete
 */

__int64 __fastcall MiTranslatePageForCopy(
        unsigned __int64 a1,
        __int64 a2,
        unsigned __int64 *a3,
        __int64 *a4,
        unsigned __int64 *a5)
{
  unsigned __int64 v9; // rdi
  int v10; // eax
  unsigned __int64 v11; // r15
  _KPROCESS *Process; // rbx
  unsigned int SystemRegionType; // eax
  __int64 v14; // rdx
  __int64 v15; // rcx
  int v16; // ecx
  char *AnyMultiplexedVm; // rax
  int v18; // r8d
  __int128 v19; // xmm0
  __int64 v20; // rbx
  int v21; // ebx
  unsigned __int64 v22; // rax
  __int64 v23; // rsi
  unsigned __int64 v24; // xmm1_8
  __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  __int16 v28; // ax
  __int64 v29; // rax
  __int64 v30; // rsi
  __int64 v31; // rbx
  unsigned __int64 valid; // rax
  __int16 v33; // r10
  unsigned __int64 v34; // rdx
  unsigned __int64 v35; // r9
  unsigned __int64 v36; // r8
  unsigned __int64 v37; // rcx
  __int64 v38; // r14
  __int64 v39; // rax
  __int64 v40; // r14
  char v41; // al
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v43; // bl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v46; // eax
  bool v47; // zf
  __int64 v48; // r8
  __int64 v49; // rdx
  __int64 v50; // rax
  unsigned __int64 v51; // r14
  __int64 v52; // rsi
  ULONG_PTR v53; // r15
  __int64 v54; // rax
  __int64 v55; // rdi
  unsigned __int8 v56; // dl
  __int64 v57; // rcx
  int PagingFileOffset; // eax
  unsigned __int8 v59[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v60; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v61; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v62; // [rsp+40h] [rbp-C0h] BYREF
  int v63; // [rsp+48h] [rbp-B8h] BYREF
  int v64; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v65; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v66; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 *v67; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v68[18]; // [rsp+70h] [rbp-90h] BYREF

  v60 = 0;
  v65 = 0LL;
  v67 = a3;
  v62 = a4;
  memset(v68, 0, 0x88uLL);
  memset((void *)a2, 0, 0x80uLL);
  v9 = -1LL;
  *a3 = -1LL;
  *a4 = 0LL;
  *a5 = 0LL;
  MiInitializePageFaultPacket(0LL, a1, 0, 0LL, v68);
  if ( (__int64)a1 >> 47 != -1 && (__int64)a1 >> 47 != 0 || a1 >= 0xFFFFF68000000000uLL && a1 <= 0xFFFFF6FFFFFFFFFFuLL )
  {
    return 3221225711LL;
  }
  if ( a1 >= 0xFFFFDE0000000000uLL && a1 < 48 * qword_140C65C60 - 0x21FFFFFFFFD0LL )
  {
    return 3221225711LL;
  }
  if ( a1 >= 0xFFFF800000000000uLL )
  {
    LOBYTE(v10) = MiVaIsUltra(a1);
    if ( v10 )
    {
      return 3221225711LL;
    }
  }
  v11 = v68[3];
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( a1 < qword_140C6A618 || a1 > qword_140C67130 )
  {
    SystemRegionType = MiGetSystemRegionType(a1);
    switch ( SystemRegionType )
    {
      case 8u:
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(0, v14, 8LL);
        break;
      case 1u:
        if ( (Process[1].DirectoryTableBase & 0x1000000000000LL) == 0 )
        {
          return 3221225477LL;
        }
        AnyMultiplexedVm = (char *)MiGetSessionVm(v15, v14, SystemRegionType);
        break;
      case 6u:
        v16 = 2;
LABEL_12:
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(v16, v14, SystemRegionType);
        break;
      case 9u:
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(3, v14, 9LL);
        break;
      default:
        v16 = 1;
        if ( SystemRegionType == 3 || SystemRegionType == 12 )
        {
          goto LABEL_12;
        }
        AnyMultiplexedVm = MiGetAnyMultiplexedVm(5, v14, SystemRegionType);
        break;
    }
    *(_DWORD *)(a2 + 4) |= 4u;
    if ( !(unsigned int)MiSynchronizeSystemVa((__int64)AnyMultiplexedVm, a1, v18, 0, a2) )
    {
      return 3221225632LL;
    }
    v19 = *(_OWORD *)(a2 + 24);
    v20 = *(int *)(a2 + 16);
    v68[9] = *(_QWORD *)(a2 + 40);
    *(_OWORD *)&v68[7] = v19;
    if ( (_DWORD)v20 )
    {
      v61 = MI_READ_PTE_LOCK_FREE(v68[v20 + 3]);
      v9 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v61) >> 12) & 0xFFFFFFFFFFLL;
      v26 = 1LL;
      v27 = v68[0] >> 12;
      do
      {
        v28 = v27;
        v27 >>= 9;
        v29 = v26 * (v28 & 0x1FF);
        v26 <<= 9;
        v9 += v29;
        LODWORD(v20) = v20 - 1;
      }
      while ( (_DWORD)v20 );
      if ( v9 <= qword_140C65C60 )
      {
        v30 = 48 * v9;
        if ( _bittest64((const signed __int64 *)(48 * v9 - 0x21FFFFFFFFD8LL), 0x36u) )
        {
          v21 = 0;
          v63 = 0;
          while ( _interlockedbittestandset64((volatile signed __int32 *)(v30 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
          {
            do
            {
              KeYieldProcessorEx(&v63);
            }
            while ( *(__int64 *)(v30 - 0x21FFFFFFFFE8LL) < 0 );
          }
          goto LABEL_20;
        }
      }
LABEL_38:
      v21 = -1073741503;
      goto LABEL_20;
    }
    goto LABEL_15;
  }
  v31 = (__int64)&Process[1].ActiveProcessors.StaticBitmap[26];
  v68[7] = v31;
  BYTE4(v68[8]) = MiLockWorkingSetShared(v31);
  valid = MiLockLowestValidPageTable(v31, v11, &v65);
  v68[9] = valid;
  if ( valid != ((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
  {
    v21 = MI_READ_PTE_LOCK_FREE(v65) != 0 ? -1073741608 : -1073741819;
    goto LABEL_20;
  }
LABEL_15:
  v59[0] = 17;
  v21 = 0;
  v22 = MI_READ_PTE_LOCK_FREE(v11);
  v61 = v22;
  if ( (v22 & 1) != 0 )
  {
LABEL_16:
    v9 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v61) >> 12) & 0xFFFFFFFFFFLL;
    if ( v9 <= qword_140C65C60 )
    {
      v23 = 48 * v9;
      if ( _bittest64((const signed __int64 *)(48 * v9 - 0x21FFFFFFFFD8LL), 0x36u) )
      {
        LODWORD(v62) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v62);
          }
          while ( *(__int64 *)(v23 - 0x21FFFFFFFFE8LL) < 0 );
        }
        goto LABEL_20;
      }
    }
    goto LABEL_38;
  }
  v33 = v22;
  v34 = v22;
  v35 = v22;
  v36 = v22;
  v37 = v22;
  v38 = v22;
  while ( 1 )
  {
    if ( (v33 & 0x400) != 0 )
    {
      if ( (v36 & 2) != 0 )
      {
        v50 = v37;
        if ( qword_140C65C00 && (v37 & 0x10) == 0 )
        {
          v50 = v37 & ~qword_140C65C00;
        }
        if ( (v50 & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          v37 &= ~0x400uLL;
        }
        *a5 = v37 & 0xFFFFFFFFFFFFFFFDuLL;
        goto LABEL_80;
      }
      if ( qword_140C65C00 && (v38 & 0x10) == 0 )
      {
        v38 &= ~qword_140C65C00;
      }
      v51 = v38 >> 16;
      if ( !MiIsPrototypePteVadLookup(v22, v34, v36, v35) )
      {
        goto LABEL_88;
      }
      v66 = 0LL;
      v64 = 0;
      v51 = MiCheckVirtualAddress(a1, &v64, &v66);
      if ( v66 )
      {
        MiUnlockVadTree(1, 0x11u);
      }
      if ( v51 )
      {
LABEL_88:
        v52 = MiLockProtoPoolPage(v51, v59);
        if ( !v52 )
        {
          goto LABEL_95;
        }
        v53 = MiLockLeafPage((__int64 *)v51, 0);
        v54 = MI_READ_PTE_LOCK_FREE(v51);
        v61 = v54;
        if ( (v54 & 1) != 0 )
        {
          v55 = v53 + 0x220000000000LL;
LABEL_97:
          v9 = 0xAAAAAAAAAAAAAAABuLL * (v55 >> 4);
          *v62 = v52;
          goto LABEL_20;
        }
        if ( v54 )
        {
          if ( (v54 & 0x400) == 0 )
          {
            if ( (v54 & 0x800) == 0 )
            {
              PagingFileOffset = MiGetPagingFileOffset((unsigned __int64)&v61);
              v56 = v59[0];
              v57 = v52;
              if ( !PagingFileOffset )
              {
                MiUnlockProtoPoolPage(v52, v59[0]);
                goto LABEL_80;
              }
LABEL_105:
              MiUnlockProtoPoolPage(v57, v56);
              goto LABEL_95;
            }
            if ( (*(_BYTE *)(v53 + 34) & 0x20) != 0 )
            {
              MiObtainProtoReference(v52, 1);
              v48 = v52;
              v49 = v53;
LABEL_94:
              v60 = 1;
              MiWaitForCollidedFaultComplete(v68, v49, v48, v59[0], &v60);
              goto LABEL_95;
            }
            if ( (unsigned int)MiStandbyPageContentsIntact(v53) )
            {
              v55 = v53 + 0x220000000000LL;
              goto LABEL_97;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v53 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          v56 = v59[0];
          v57 = v52;
          goto LABEL_105;
        }
        MiUnlockProtoPoolPage(v52, v59[0]);
      }
LABEL_92:
      v21 = -1073741819;
      goto LABEL_20;
    }
    if ( (v34 & 0x3E0) == 0x300 || (v34 & 0x3E0) == 0 )
    {
      goto LABEL_92;
    }
    if ( (v35 & 0x800) == 0 )
    {
      if ( (unsigned int)MiGetPagingFileOffset((unsigned __int64)&v61) )
      {
        goto LABEL_95;
      }
LABEL_80:
      v21 = 273;
      goto LABEL_20;
    }
    v39 = MiLockTransitionLeafPageEx(v11, v59, 0);
    v40 = v39;
    if ( v39 )
    {
      break;
    }
    v22 = MI_READ_PTE_LOCK_FREE(v11);
    v61 = v22;
    v33 = v22;
    v34 = v22;
    v35 = v22;
    v36 = v22;
    v37 = v22;
    v38 = v22;
    if ( (v22 & 1) != 0 )
    {
      goto LABEL_16;
    }
  }
  v41 = *(_BYTE *)(v39 + 34);
  if ( (v41 & 0x20) != 0 )
  {
    if ( (v41 & 8) != 0 )
    {
      goto LABEL_95;
    }
    v48 = 0LL;
    v49 = v40;
    goto LABEL_94;
  }
  if ( (unsigned int)MiStandbyPageContentsIntact(v40) )
  {
    v9 = 0xAAAAAAAAAAAAAAABuLL * ((v40 + 0x220000000000LL) >> 4);
    goto LABEL_20;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v40 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags
    && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
    && CurrentIrql <= 0xFu )
  {
    v43 = v59[0];
    if ( v59[0] <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v43 = v59[0];
      v46 = ~(unsigned __int16)(-1LL << (v59[0] + 1));
      v47 = (v46 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v46;
      if ( v47 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  else
  {
    v43 = v59[0];
  }
  __writecr8(v43);
LABEL_95:
  v21 = -1073741608;
LABEL_20:
  v24 = v68[9];
  *(_OWORD *)(a2 + 24) = *(_OWORD *)&v68[7];
  *(_QWORD *)(a2 + 40) = v24;
  if ( v21 < 0 )
  {
    MiUnlockSystemVa(a2);
  }
  else
  {
    *v67 = v9;
  }
  return (unsigned int)v21;
}
