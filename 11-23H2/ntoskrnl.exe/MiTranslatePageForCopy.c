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
  int SystemRegionType; // eax
  int v14; // ecx
  __int64 SessionVm; // rax
  int v16; // r8d
  __int128 v17; // xmm0
  __int64 v18; // rbx
  int v19; // ebx
  unsigned __int64 v20; // rax
  __int64 v21; // rsi
  unsigned __int64 v22; // xmm1_8
  __int64 v24; // rdx
  unsigned __int64 v25; // rcx
  __int16 v26; // ax
  __int64 v27; // rax
  __int64 v28; // rsi
  _KPROCESS *v29; // rbx
  unsigned __int64 valid; // rax
  __int16 v31; // r10
  __int16 v32; // dx
  __int16 v33; // r9
  char v34; // r8
  unsigned __int64 v35; // rcx
  __int64 v36; // r14
  __int64 v37; // rax
  __int64 v38; // r14
  char v39; // al
  unsigned __int8 CurrentIrql; // al
  unsigned __int8 v41; // bl
  struct _KPRCB *CurrentPrcb; // r10
  _DWORD *SchedulerAssist; // r9
  int v44; // eax
  bool v45; // zf
  __int64 v46; // r8
  __int64 v47; // rdx
  __int64 v48; // rax
  unsigned __int64 v49; // r14
  __int64 v50; // rsi
  ULONG_PTR v51; // r15
  __int64 v52; // rax
  __int64 v53; // rdi
  unsigned __int8 v54; // dl
  __int64 v55; // rcx
  int PagingFileOffset; // eax
  unsigned __int8 v57[4]; // [rsp+30h] [rbp-D0h] BYREF
  int v58; // [rsp+34h] [rbp-CCh] BYREF
  __int64 v59; // [rsp+38h] [rbp-C8h] BYREF
  __int64 *v60; // [rsp+40h] [rbp-C0h] BYREF
  int v61; // [rsp+48h] [rbp-B8h] BYREF
  int v62; // [rsp+4Ch] [rbp-B4h] BYREF
  unsigned __int64 v63; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v64; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int64 *v65; // [rsp+60h] [rbp-A0h]
  unsigned __int64 v66[18]; // [rsp+70h] [rbp-90h] BYREF

  v58 = 0;
  v63 = 0LL;
  v65 = a3;
  v60 = a4;
  memset(v66, 0, 0x88uLL);
  memset((void *)a2, 0, 0x80uLL);
  v9 = -1LL;
  *a3 = -1LL;
  *a4 = 0LL;
  *a5 = 0LL;
  MiInitializePageFaultPacket(0LL, a1, 0, 0LL, v66);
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
  v11 = v66[3];
  Process = KeGetCurrentThread()->ApcState.Process;
  if ( a1 < qword_140C6A618 || a1 > qword_140C67130 )
  {
    SystemRegionType = MiGetSystemRegionType(a1);
    switch ( SystemRegionType )
    {
      case 8:
        v14 = 0;
        break;
      case 1:
        if ( (Process[1].DirectoryTableBase & 0x1000000000000LL) == 0 )
        {
          return 3221225477LL;
        }
        SessionVm = MiGetSessionVm();
LABEL_13:
        *(_DWORD *)(a2 + 4) |= 4u;
        if ( !(unsigned int)MiSynchronizeSystemVa(SessionVm, a1, v16, 0, a2) )
        {
          return 3221225632LL;
        }
        v17 = *(_OWORD *)(a2 + 24);
        v18 = *(int *)(a2 + 16);
        v66[9] = *(_QWORD *)(a2 + 40);
        *(_OWORD *)&v66[7] = v17;
        if ( (_DWORD)v18 )
        {
          v59 = MI_READ_PTE_LOCK_FREE(v66[v18 + 3]);
          v9 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v59) >> 12) & 0xFFFFFFFFFFLL;
          v24 = 1LL;
          v25 = v66[0] >> 12;
          do
          {
            v26 = v25;
            v25 >>= 9;
            v27 = v24 * (v26 & 0x1FF);
            v24 <<= 9;
            v9 += v27;
            LODWORD(v18) = v18 - 1;
          }
          while ( (_DWORD)v18 );
          if ( v9 <= qword_140C65C60 )
          {
            v28 = 48 * v9;
            if ( _bittest64((const signed __int64 *)(48 * v9 - 0x21FFFFFFFFD8LL), 0x36u) )
            {
              v19 = 0;
              v61 = 0;
              while ( _interlockedbittestandset64((volatile signed __int32 *)(v28 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
              {
                do
                {
                  KeYieldProcessorEx(&v61);
                }
                while ( *(__int64 *)(v28 - 0x21FFFFFFFFE8LL) < 0 );
              }
              goto LABEL_20;
            }
          }
LABEL_38:
          v19 = -1073741503;
          goto LABEL_20;
        }
        goto LABEL_15;
      case 6:
        v14 = 2;
        break;
      case 9:
        v14 = 3;
        break;
      default:
        v14 = 1;
        if ( SystemRegionType != 3 && SystemRegionType != 12 )
        {
          v14 = 5;
        }
        break;
    }
    SessionVm = (__int64)MiGetAnyMultiplexedVm(v14);
    goto LABEL_13;
  }
  v29 = (_KPROCESS *)((char *)Process + 1664);
  v66[7] = (unsigned __int64)v29;
  BYTE4(v66[8]) = MiLockWorkingSetShared(v29);
  valid = MiLockLowestValidPageTable((__int64)v29, v11, &v63);
  v66[9] = valid;
  if ( valid != ((a1 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
  {
    v19 = MI_READ_PTE_LOCK_FREE(v63) != 0 ? -1073741608 : -1073741819;
    goto LABEL_20;
  }
LABEL_15:
  v57[0] = 17;
  v19 = 0;
  v20 = MI_READ_PTE_LOCK_FREE(v11);
  v59 = v20;
  if ( (v20 & 1) != 0 )
  {
LABEL_16:
    v9 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v59) >> 12) & 0xFFFFFFFFFFLL;
    if ( v9 <= qword_140C65C60 )
    {
      v21 = 48 * v9;
      if ( _bittest64((const signed __int64 *)(48 * v9 - 0x21FFFFFFFFD8LL), 0x36u) )
      {
        LODWORD(v60) = 0;
        while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 - 0x21FFFFFFFFE8LL), 0x3FuLL) )
        {
          do
          {
            KeYieldProcessorEx(&v60);
          }
          while ( *(__int64 *)(v21 - 0x21FFFFFFFFE8LL) < 0 );
        }
        goto LABEL_20;
      }
    }
    goto LABEL_38;
  }
  v31 = v20;
  v32 = v20;
  v33 = v20;
  v34 = v20;
  v35 = v20;
  v36 = v20;
  while ( 1 )
  {
    if ( (v31 & 0x400) != 0 )
    {
      if ( (v34 & 2) != 0 )
      {
        v48 = v35;
        if ( qword_140C65C00 && (v35 & 0x10) == 0 )
        {
          v48 = v35 & ~qword_140C65C00;
        }
        if ( (v48 & 0xFFFFFFFFFFFF0000uLL) == 0 )
        {
          v35 &= ~0x400uLL;
        }
        *a5 = v35 & 0xFFFFFFFFFFFFFFFDuLL;
        goto LABEL_80;
      }
      if ( qword_140C65C00 && (v36 & 0x10) == 0 )
      {
        v36 &= ~qword_140C65C00;
      }
      v49 = v36 >> 16;
      if ( !MiIsPrototypePteVadLookup(v20) )
      {
        goto LABEL_88;
      }
      v64 = 0LL;
      v62 = 0;
      v49 = MiCheckVirtualAddress(a1, &v62, &v64);
      if ( v64 )
      {
        MiUnlockVadTree(1, 0x11u);
      }
      if ( v49 )
      {
LABEL_88:
        v50 = MiLockProtoPoolPage(v49, v57);
        if ( !v50 )
        {
          goto LABEL_95;
        }
        v51 = MiLockLeafPage((__int64 *)v49, 0);
        v52 = MI_READ_PTE_LOCK_FREE(v49);
        v59 = v52;
        if ( (v52 & 1) != 0 )
        {
          v53 = v51 + 0x220000000000LL;
LABEL_97:
          v9 = 0xAAAAAAAAAAAAAAABuLL * (v53 >> 4);
          *v60 = v50;
          goto LABEL_20;
        }
        if ( v52 )
        {
          if ( (v52 & 0x400) == 0 )
          {
            if ( (v52 & 0x800) == 0 )
            {
              PagingFileOffset = MiGetPagingFileOffset((unsigned __int64)&v59);
              v54 = v57[0];
              v55 = v50;
              if ( !PagingFileOffset )
              {
                MiUnlockProtoPoolPage(v50, v57[0]);
                goto LABEL_80;
              }
LABEL_105:
              MiUnlockProtoPoolPage(v55, v54);
              goto LABEL_95;
            }
            if ( (*(_BYTE *)(v51 + 34) & 0x20) != 0 )
            {
              MiObtainProtoReference(v50, 1);
              v46 = v50;
              v47 = v51;
LABEL_94:
              v58 = 1;
              MiWaitForCollidedFaultComplete(v66, v47, v46, v57[0], &v58);
              goto LABEL_95;
            }
            if ( (unsigned int)MiStandbyPageContentsIntact(v51) )
            {
              v53 = v51 + 0x220000000000LL;
              goto LABEL_97;
            }
            _InterlockedAnd64((volatile signed __int64 *)(v51 + 24), 0x7FFFFFFFFFFFFFFFuLL);
          }
          v54 = v57[0];
          v55 = v50;
          goto LABEL_105;
        }
        MiUnlockProtoPoolPage(v50, v57[0]);
      }
LABEL_92:
      v19 = -1073741819;
      goto LABEL_20;
    }
    if ( (v32 & 0x3E0) == 0x300LL || (v32 & 0x3E0) == 0 )
    {
      goto LABEL_92;
    }
    if ( (v33 & 0x800) == 0 )
    {
      if ( (unsigned int)MiGetPagingFileOffset((unsigned __int64)&v59) )
      {
        goto LABEL_95;
      }
LABEL_80:
      v19 = 273;
      goto LABEL_20;
    }
    v37 = MiLockTransitionLeafPageEx(v11, v57, 0);
    v38 = v37;
    if ( v37 )
    {
      break;
    }
    v20 = MI_READ_PTE_LOCK_FREE(v11);
    v59 = v20;
    v31 = v20;
    v32 = v20;
    v33 = v20;
    v34 = v20;
    v35 = v20;
    v36 = v20;
    if ( (v20 & 1) != 0 )
    {
      goto LABEL_16;
    }
  }
  v39 = *(_BYTE *)(v37 + 34);
  if ( (v39 & 0x20) != 0 )
  {
    if ( (v39 & 8) != 0 )
    {
      goto LABEL_95;
    }
    v46 = 0LL;
    v47 = v38;
    goto LABEL_94;
  }
  if ( (unsigned int)MiStandbyPageContentsIntact(v38) )
  {
    v9 = 0xAAAAAAAAAAAAAAABuLL * ((v38 + 0x220000000000LL) >> 4);
    goto LABEL_20;
  }
  _InterlockedAnd64((volatile signed __int64 *)(v38 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( (_DWORD)KiIrqlFlags
    && (CurrentIrql = KeGetCurrentIrql(), ((unsigned __int8)KiIrqlFlags & 1) != 0)
    && CurrentIrql <= 0xFu )
  {
    v41 = v57[0];
    if ( v57[0] <= 0xFu && CurrentIrql >= 2u )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      v41 = v57[0];
      v44 = ~(unsigned __int16)(-1LL << (v57[0] + 1));
      v45 = (v44 & SchedulerAssist[5]) == 0;
      SchedulerAssist[5] &= v44;
      if ( v45 )
      {
        KiRemoveSystemWorkPriorityKick((__int64)CurrentPrcb);
      }
    }
  }
  else
  {
    v41 = v57[0];
  }
  __writecr8(v41);
LABEL_95:
  v19 = -1073741608;
LABEL_20:
  v22 = v66[9];
  *(_OWORD *)(a2 + 24) = *(_OWORD *)&v66[7];
  *(_QWORD *)(a2 + 40) = v22;
  if ( v19 < 0 )
  {
    MiUnlockSystemVa(a2);
  }
  else
  {
    *v65 = v9;
  }
  return (unsigned int)v19;
}
