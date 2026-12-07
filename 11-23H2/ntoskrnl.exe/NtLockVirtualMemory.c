/*
 * XREFs of NtLockVirtualMemory
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     KeShouldYieldProcessor
 *     KeYieldProcessorEx
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocatePool
 *     MiChargeCommit
 *     MiGetEffectivePagePriorityThread
 *     MiGetNextPageTable
 *     MiGetPagingFileOffset
 *     MiGetWsleContents
 *     MiLocateAddress
 *     MiLockPageAndSetDirty
 *     MiLockPageTableInternal
 *     MiLockPageTablePage
 *     MiLockUnlockCommon
 *     MiLockVadRange
 *     MiLockWorkingSetShared
 *     MiMakeSystemAddressValid
 *     MiPageTableLockIsContended
 *     MiReturnCommit
 *     MiSetVaAgeList
 *     MiUnlockPageTableCharges
 *     MiUnlockPageTableInternal
 *     MiUnlockVa
 *     MiUnlockVadRange
 *     MiUnlockWorkingSetShared
 *     MiUpdatePfnPriority
 *     MiVadPagesTradable
 *     MiVadPureReserve
 *     MiWorkingSetIsContended
 *     ObfDereferenceObjectWithTag
 */

NTSTATUS NtLockVirtualMemory(HANDLE ProcessHandle, PVOID *BaseAddress, PSIZE_T RegionSize, ULONG MapType)
{
  int v5; // ebx
  NTSTATUS result; // eax
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r12
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r11
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 Address; // r12
  _QWORD *v15; // r9
  unsigned __int64 i; // r10
  unsigned __int64 v17; // r14
  char *v18; // r15
  __int64 v19; // r9
  unsigned __int64 v20; // rdx
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r8
  __int64 v23; // rsi
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // rdx
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // r8
  __int64 v30; // r9
  unsigned int EffectivePagePriorityThread; // eax
  char v32; // cl
  BOOL v33; // esi
  bool v34; // zf
  __int64 v35; // r10
  _QWORD *v36; // rcx
  _QWORD **v37; // rax
  _QWORD *j; // rcx
  unsigned __int64 v39; // rsi
  unsigned __int64 NextPageTable; // rax
  unsigned __int64 v41; // rbx
  unsigned __int64 v42; // r12
  int v43; // r13d
  NTSTATUS v44; // esi
  __int64 v45; // rcx
  _QWORD **v46; // rax
  _QWORD *k; // rcx
  __int64 v48; // rax
  __int64 v49; // r8
  __int64 v50; // r9
  __int64 v51; // r8
  __int64 v52; // r9
  __int64 v53; // rax
  __int64 v54; // r8
  __int64 v55; // r9
  unsigned __int8 v56; // [rsp+40h] [rbp-118h]
  BOOL v57; // [rsp+44h] [rbp-114h]
  int v58; // [rsp+44h] [rbp-114h]
  char v59; // [rsp+48h] [rbp-110h]
  unsigned __int64 v60; // [rsp+50h] [rbp-108h]
  __int64 v61; // [rsp+50h] [rbp-108h]
  unsigned int v62; // [rsp+50h] [rbp-108h]
  unsigned __int64 v63; // [rsp+58h] [rbp-100h]
  PVOID Object; // [rsp+60h] [rbp-F8h] BYREF
  int v65; // [rsp+68h] [rbp-F0h]
  unsigned __int64 v66; // [rsp+70h] [rbp-E8h]
  unsigned __int64 v67; // [rsp+78h] [rbp-E0h]
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp-D8h]
  unsigned __int64 v69; // [rsp+88h] [rbp-D0h]
  PVOID P; // [rsp+90h] [rbp-C8h]
  int v71; // [rsp+98h] [rbp-C0h] BYREF
  int v72; // [rsp+9Ch] [rbp-BCh] BYREF
  unsigned __int64 v73; // [rsp+A0h] [rbp-B8h]
  unsigned __int64 v74; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v75; // [rsp+B0h] [rbp-A8h] BYREF
  unsigned __int64 v76; // [rsp+B8h] [rbp-A0h]
  __int64 v77; // [rsp+C0h] [rbp-98h]
  char *v78; // [rsp+C8h] [rbp-90h]
  __int64 v79; // [rsp+D0h] [rbp-88h] BYREF
  __int64 v80; // [rsp+D8h] [rbp-80h]
  struct _KTHREAD *CurrentThread; // [rsp+E0h] [rbp-78h]
  PSIZE_T v82; // [rsp+E8h] [rbp-70h]
  PVOID *v83; // [rsp+F0h] [rbp-68h]
  __int64 v84[6]; // [rsp+F8h] [rbp-60h] BYREF

  v82 = RegionSize;
  v83 = BaseAddress;
  memset(v84, 0, sizeof(v84));
  v75 = 0LL;
  v74 = 0LL;
  Object = 0LL;
  v71 = 0;
  v5 = 0;
  v59 = 0;
  v65 = 0;
  result = MiLockUnlockCommon(
             (ULONG_PTR)ProcessHandle,
             BaseAddress,
             (__int64 *)RegionSize,
             MapType,
             &v74,
             &v75,
             &Object);
  if ( result < 0 )
  {
    return result;
  }
  CurrentThread = KeGetCurrentThread();
  v7 = v74;
  v8 = (v74 + v75 - 1) & 0xFFFFFFFFFFFFF000uLL;
  v66 = v8;
  v9 = v74 & 0xFFFFFFFFFFFFF000uLL;
  v63 = v74 & 0xFFFFFFFFFFFFF000uLL;
  v67 = 0LL;
  BugCheckParameter2 = 0LL;
  P = MiAllocatePool(
        64LL,
        8
      * (((((v8 - (v74 & 0xFFFFFFFFFFFFF000uLL)) >> 12) + 1) >> 6)
       + ((((unsigned __int8)((v8 - (v74 & 0xFFFFFFFFFFFFF000uLL)) >> 12) + 1) & 0x3F) != 0)),
        0x6B6C6D4Du);
  if ( !P )
  {
    ObfDereferenceObjectWithTag(Object, 'mVmM');
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( ProcessHandle != (HANDLE)-1LL )
  {
    KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v84);
    v5 = 2;
    v59 = 2;
    v65 = 2;
  }
  v10 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v69 = v10;
  v73 = v9;
  v77 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = MiLockVadRange((__int64)Object, v9, v8, 0);
  v76 = v11;
  if ( !v11 )
  {
    v44 = STATUS_ACCESS_VIOLATION;
    goto LABEL_84;
  }
  Address = (__int64)MiLocateAddress(v9);
  v15 = (_QWORD *)Address;
  for ( i = 0LL; i < v11; i = v35 + 1 )
  {
    if ( !(unsigned int)MiVadPagesTradable((__int64)v15) )
    {
      v44 = STATUS_INCOMPATIBLE_FILE_MAP;
      goto LABEL_84;
    }
    v36 = v15;
    v37 = (_QWORD **)v15[1];
    if ( v37 )
    {
      v15 = (_QWORD *)v15[1];
      for ( j = *v37; j; j = (_QWORD *)*j )
      {
        v15 = j;
      }
    }
    else
    {
      while ( 1 )
      {
        v15 = (_QWORD *)(v15[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v15 || (_QWORD *)*v15 == v36 )
        {
          break;
        }
        v36 = v15;
      }
    }
  }
  v57 = MiVadPureReserve(Address, v12, v13, v15);
  v17 = 0LL;
  v18 = (char *)Object + 1664;
  v78 = (char *)Object + 1664;
  v80 = *((_QWORD *)Object + 210);
LABEL_9:
  LOBYTE(v19) = MiLockWorkingSetShared((__int64)v18);
  v56 = v19;
LABEL_10:
  v20 = v63;
  v21 = v66;
  v22 = 0xFFFFF6FB40000000uLL;
  while ( 1 )
  {
    if ( v20 > v21 )
    {
      if ( v17 )
      {
        MiUnlockPageTableInternal((__int64)v18, v17);
        LOBYTE(v19) = v56;
      }
      MiUnlockWorkingSetShared((__int64)v18, v19);
      MiUnlockVadRange((__int64)Object, v73, v76, 0);
      if ( (v5 & 2) != 0 )
      {
        KiUnstackDetachProcess(v84, 0);
      }
      ObfDereferenceObjectWithTag(Object, 'mVmM');
      ExFreePoolWithTag(P, 0);
      v39 = v74 & 0xFFFFFFFFFFFFF000uLL;
      *v82 = v66 - (v74 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      *v83 = (PVOID)v39;
      return (v5 & 1) != 0 ? 0x40000019 : 0;
    }
    if ( v20 >> 12 > (*(unsigned int *)(Address + 28) | ((unsigned __int64)*(unsigned __int8 *)(Address + 33) << 32)) )
    {
      v45 = Address;
      v46 = *(_QWORD ***)(Address + 8);
      if ( v46 )
      {
        Address = *(_QWORD *)(Address + 8);
        for ( k = *v46; k; k = (_QWORD *)*k )
        {
          Address = (__int64)k;
        }
      }
      else
      {
        while ( 1 )
        {
          Address = *(_QWORD *)(Address + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !Address || *(_QWORD *)Address == v45 )
          {
            break;
          }
          v45 = Address;
        }
      }
      v57 = MiVadPureReserve(Address, v20, 0xFFFFF6FB40000000uLL, v19);
    }
    v60 = ((v20 >> 18) & 0x3FFFFFF8) + v22;
    if ( v17 != v60 )
    {
      if ( v17 )
      {
        MiUnlockPageTableInternal((__int64)v18, v17);
        v17 = 0LL;
        LOBYTE(v19) = v56;
      }
      if ( v57 )
      {
        NextPageTable = MiGetNextPageTable(v10, v77, 0LL, v19, 0, &v71);
        if ( NextPageTable )
        {
          v17 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        if ( NextPageTable != v10 )
        {
          v58 = -1073741819;
          goto LABEL_60;
        }
      }
      else
      {
        MiMakeSystemAddressValid(v10, 0LL, (*(_DWORD *)(Address + 48) >> 12) & 0x7F, v19, 0);
        v17 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
    }
    if ( (*(_DWORD *)v10 & 1) == 0 )
    {
      MiUnlockPageTableInternal((__int64)v18, v17);
      v17 = 0LL;
      MiUnlockWorkingSetShared((__int64)v18, v56);
      goto LABEL_9;
    }
    v79 = MI_READ_PTE_LOCK_FREE(v10);
    v23 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v79) >> 12) & 0xFFFFFFFFFFLL)
        - 0x220000000000LL;
    if ( (MiGetWsleContents(0xFFFFFFFFFFLL, v63) & 0xF) == 8 )
    {
      v5 |= 1u;
      v59 = v5;
      v65 = v5;
      goto LABEL_31;
    }
    if ( *((_QWORD *)v18 + 14) <= (unsigned __int64)(*(_QWORD *)(v80 + 32) + 6LL) )
    {
      v58 = -1073741663;
      goto LABEL_60;
    }
    if ( *(__int64 *)(v23 + 40) < 0 && !(unsigned int)MiLockPageTablePage(v23, 1) )
    {
      goto LABEL_104;
    }
    BugCheckParameter2 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v60) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    if ( !(unsigned int)MiLockPageTablePage(BugCheckParameter2, 2) )
    {
      break;
    }
    v61 = 0LL;
    if ( (*(_DWORD *)(v23 + 16) & 0x400LL) != 0 )
    {
      v26 = *(_QWORD *)(v23 + 40);
      if ( v26 < 0 )
      {
        v61 = *(_QWORD *)(qword_140C67488 + 8 * (((unsigned __int64)v26 >> 43) & 0x3FF));
        if ( !(unsigned int)MiChargeCommit(v61, 1uLL, 0LL, v25) )
        {
          MiUnlockPageTableCharges(BugCheckParameter2, 2, v27, v28);
          MiUnlockPageTableCharges(48 * (*(_QWORD *)(v23 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1, v49, v50);
          v58 = -1073741523;
          goto LABEL_60;
        }
        _InterlockedAdd64((volatile signed __int64 *)(v61 + 17840), 1uLL);
      }
    }
    else if ( (unsigned int)MiGetPagingFileOffset(v23 + 16) )
    {
      MiLockPageAndSetDirty(v23, 1);
    }
    if ( !(unsigned int)MiSetVaAgeList((__int64)v18, v63, 1u, 8u) )
    {
      MiUnlockPageTableCharges(BugCheckParameter2, 2, v29, v30);
      v53 = *(_QWORD *)(v23 + 40);
      if ( v53 < 0 )
      {
        MiUnlockPageTableCharges(48 * (v53 & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1, v51, v52);
        if ( (*(_DWORD *)(v23 + 16) & 0x400LL) != 0 )
        {
          MiReturnCommit(v61, 1uLL, v54, v55);
        }
      }
      goto LABEL_104;
    }
    EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
    v62 = EffectivePagePriorityThread;
    v72 = 0;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) )
    {
      do
      {
        do
        {
          KeYieldProcessorEx(&v72);
        }
        while ( *(__int64 *)(v23 + 24) < 0 );
      }
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v23 + 24), 0x3FuLL) );
      EffectivePagePriorityThread = v62;
    }
    MiUpdatePfnPriority(v23, EffectivePagePriorityThread, 0LL);
    _InterlockedAnd64((volatile signed __int64 *)(v23 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    _bittestandset64((signed __int64 *)P, v67);
LABEL_31:
    BugCheckParameter2 = ++v67;
    v32 = v69 + 8;
    v69 += 8LL;
    v20 = v63 + 4096;
    v63 = v20;
    v33 = 0;
    v21 = v66;
    if ( v20 <= v66 && (v32 & 0x78) == 0 )
    {
      if ( MiWorkingSetIsContended((__int64)v18) || (unsigned int)MiPageTableLockIsContended((__int64)v18, v17) )
      {
LABEL_34:
        MiUnlockPageTableInternal((__int64)v18, v17);
        MiUnlockWorkingSetShared((__int64)v18, v56);
        v17 = 0LL;
        MiLockWorkingSetShared((__int64)v18);
        v10 = v69;
        LOBYTE(v19) = v56;
        goto LABEL_10;
      }
      v33 = KeShouldYieldProcessor() != 0;
      v21 = v66;
      v20 = v63;
    }
    v34 = !v33;
    v10 = v69;
    LOBYTE(v19) = v56;
    v22 = 0xFFFFF6FB40000000uLL;
    if ( !v34 )
    {
      goto LABEL_34;
    }
  }
  v48 = *(_QWORD *)(v23 + 40);
  if ( v48 < 0 )
  {
    MiUnlockPageTableCharges(48 * (v48 & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1, v24, v25);
  }
LABEL_104:
  v58 = -1073741670;
LABEL_60:
  if ( v17 )
  {
    MiUnlockPageTableInternal((__int64)v18, v17);
    v17 = 0LL;
  }
  v41 = v67;
  v42 = v73 + (v67 << 12);
  while ( 2 )
  {
    if ( v41 )
    {
      --v41;
      v42 -= 4096LL;
      if ( _bittest64((const signed __int64 *)P, v41) == 1 )
      {
        if ( v17 != ((v42 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
        {
          if ( v17 )
          {
            MiUnlockPageTableInternal((__int64)v18, v17);
          }
          v17 = ((v42 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
          MiLockPageTableInternal((__int64)v18, v17, 0);
        }
        MiUnlockVa((__int64)v18, v42);
      }
      v43 = 0;
      if ( (v41 & 0xF) != 0 )
      {
        goto LABEL_68;
      }
      if ( !MiWorkingSetIsContended((__int64)v18)
        && (!v17 || !(unsigned int)MiPageTableLockIsContended((__int64)v18, v17)) )
      {
        if ( KeShouldYieldProcessor() )
        {
          v43 = 1;
        }
LABEL_68:
        if ( !v43 )
        {
          continue;
        }
      }
      if ( v17 )
      {
        MiUnlockPageTableInternal((__int64)v18, v17);
        v17 = 0LL;
      }
      MiUnlockWorkingSetShared((__int64)v18, v56);
      MiLockWorkingSetShared((__int64)v18);
      continue;
    }
    break;
  }
  LOBYTE(v5) = v59;
  v44 = v58;
  if ( v17 )
  {
    MiUnlockPageTableInternal((__int64)v18, v17);
  }
  MiUnlockWorkingSetShared((__int64)v18, v56);
  v11 = v76;
LABEL_84:
  MiUnlockVadRange((__int64)Object, v73, v11, 0);
  if ( (v5 & 2) != 0 )
  {
    KiUnstackDetachProcess(v84, 0);
  }
  ObfDereferenceObjectWithTag(Object, 'mVmM');
  ExFreePoolWithTag(P, 0);
  return v44;
}
