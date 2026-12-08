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
  __int64 Address; // r12
  _QWORD *v13; // r9
  unsigned __int64 i; // r10
  unsigned __int64 v15; // r14
  char *v16; // r15
  char v17; // r9
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rax
  unsigned __int64 v20; // r8
  __int64 v21; // rsi
  __int64 v22; // rdx
  unsigned int EffectivePagePriorityThread; // eax
  char v24; // cl
  BOOL v25; // esi
  bool v26; // zf
  __int64 v27; // r10
  _QWORD *v28; // rcx
  _QWORD **v29; // rax
  _QWORD *j; // rcx
  unsigned __int64 v31; // rsi
  unsigned __int64 NextPageTable; // rax
  unsigned __int64 v33; // rbx
  unsigned __int64 v34; // r12
  int v35; // r13d
  NTSTATUS v36; // esi
  __int64 v37; // rcx
  _QWORD **v38; // rax
  _QWORD *k; // rcx
  __int64 v40; // rax
  __int64 v41; // rax
  unsigned __int8 v42; // [rsp+40h] [rbp-118h]
  BOOL v43; // [rsp+44h] [rbp-114h]
  int v44; // [rsp+44h] [rbp-114h]
  char v45; // [rsp+48h] [rbp-110h]
  unsigned __int64 v46; // [rsp+50h] [rbp-108h]
  __int64 v47; // [rsp+50h] [rbp-108h]
  unsigned int v48; // [rsp+50h] [rbp-108h]
  unsigned __int64 v49; // [rsp+58h] [rbp-100h]
  PVOID Object; // [rsp+60h] [rbp-F8h] BYREF
  int v51; // [rsp+68h] [rbp-F0h]
  unsigned __int64 v52; // [rsp+70h] [rbp-E8h]
  unsigned __int64 v53; // [rsp+78h] [rbp-E0h]
  ULONG_PTR BugCheckParameter2; // [rsp+80h] [rbp-D8h]
  unsigned __int64 v55; // [rsp+88h] [rbp-D0h]
  PVOID P; // [rsp+90h] [rbp-C8h]
  int v57; // [rsp+98h] [rbp-C0h] BYREF
  int v58; // [rsp+9Ch] [rbp-BCh] BYREF
  unsigned __int64 v59; // [rsp+A0h] [rbp-B8h]
  unsigned __int64 v60; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v61; // [rsp+B0h] [rbp-A8h] BYREF
  unsigned __int64 v62; // [rsp+B8h] [rbp-A0h]
  __int64 v63; // [rsp+C0h] [rbp-98h]
  char *v64; // [rsp+C8h] [rbp-90h]
  __int64 v65; // [rsp+D0h] [rbp-88h] BYREF
  __int64 v66; // [rsp+D8h] [rbp-80h]
  struct _KTHREAD *CurrentThread; // [rsp+E0h] [rbp-78h]
  PSIZE_T v68; // [rsp+E8h] [rbp-70h]
  PVOID *v69; // [rsp+F0h] [rbp-68h]
  __int64 v70[6]; // [rsp+F8h] [rbp-60h] BYREF

  v68 = RegionSize;
  v69 = BaseAddress;
  memset(v70, 0, sizeof(v70));
  v61 = 0LL;
  v60 = 0LL;
  Object = 0LL;
  v57 = 0;
  v5 = 0;
  v45 = 0;
  v51 = 0;
  result = MiLockUnlockCommon(
             (ULONG_PTR)ProcessHandle,
             BaseAddress,
             (__int64 *)RegionSize,
             MapType,
             &v60,
             &v61,
             &Object);
  if ( result < 0 )
  {
    return result;
  }
  CurrentThread = KeGetCurrentThread();
  v7 = v60;
  v8 = (v60 + v61 - 1) & 0xFFFFFFFFFFFFF000uLL;
  v52 = v8;
  v9 = v60 & 0xFFFFFFFFFFFFF000uLL;
  v49 = v60 & 0xFFFFFFFFFFFFF000uLL;
  v53 = 0LL;
  BugCheckParameter2 = 0LL;
  P = MiAllocatePool(
        64LL,
        8
      * (((((v8 - (v60 & 0xFFFFFFFFFFFFF000uLL)) >> 12) + 1) >> 6)
       + ((((unsigned __int8)((v8 - (v60 & 0xFFFFFFFFFFFFF000uLL)) >> 12) + 1) & 0x3F) != 0)),
        0x6B6C6D4Du);
  if ( !P )
  {
    ObfDereferenceObjectWithTag(Object, 'mVmM');
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  if ( ProcessHandle != (HANDLE)-1LL )
  {
    KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v70);
    v5 = 2;
    v45 = 2;
    v51 = 2;
  }
  v10 = ((v7 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v55 = v10;
  v59 = v9;
  v63 = ((v8 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v11 = MiLockVadRange((__int64)Object, v9, v8, 0);
  v62 = v11;
  if ( !v11 )
  {
    v36 = STATUS_ACCESS_VIOLATION;
    goto LABEL_84;
  }
  Address = (__int64)MiLocateAddress(v9);
  v13 = (_QWORD *)Address;
  for ( i = 0LL; i < v11; i = v27 + 1 )
  {
    if ( !(unsigned int)MiVadPagesTradable((__int64)v13) )
    {
      v36 = STATUS_INCOMPATIBLE_FILE_MAP;
      goto LABEL_84;
    }
    v28 = v13;
    v29 = (_QWORD **)v13[1];
    if ( v29 )
    {
      v13 = (_QWORD *)v13[1];
      for ( j = *v29; j; j = (_QWORD *)*j )
      {
        v13 = j;
      }
    }
    else
    {
      while ( 1 )
      {
        v13 = (_QWORD *)(v13[2] & 0xFFFFFFFFFFFFFFFCuLL);
        if ( !v13 || (_QWORD *)*v13 == v28 )
        {
          break;
        }
        v28 = v13;
      }
    }
  }
  v43 = MiVadPureReserve(Address);
  v15 = 0LL;
  v16 = (char *)Object + 1664;
  v64 = (char *)Object + 1664;
  v66 = *((_QWORD *)Object + 210);
LABEL_9:
  v17 = MiLockWorkingSetShared((__int64)v16);
  v42 = v17;
LABEL_10:
  v18 = v49;
  v19 = v52;
  v20 = 0xFFFFF6FB40000000uLL;
  while ( 1 )
  {
    if ( v18 > v19 )
    {
      if ( v15 )
      {
        MiUnlockPageTableInternal((__int64)v16, v15);
        v17 = v42;
      }
      MiUnlockWorkingSetShared((__int64)v16, v17);
      MiUnlockVadRange((__int64)Object, v59, v62, 0);
      if ( (v5 & 2) != 0 )
      {
        KiUnstackDetachProcess(v70, 0);
      }
      ObfDereferenceObjectWithTag(Object, 'mVmM');
      ExFreePoolWithTag(P, 0);
      v31 = v60 & 0xFFFFFFFFFFFFF000uLL;
      *v68 = v52 - (v60 & 0xFFFFFFFFFFFFF000uLL) + 4096;
      *v69 = (PVOID)v31;
      return (v5 & 1) != 0 ? 0x40000019 : 0;
    }
    if ( v18 >> 12 > (*(unsigned int *)(Address + 28) | ((unsigned __int64)*(unsigned __int8 *)(Address + 33) << 32)) )
    {
      v37 = Address;
      v38 = *(_QWORD ***)(Address + 8);
      if ( v38 )
      {
        Address = *(_QWORD *)(Address + 8);
        for ( k = *v38; k; k = (_QWORD *)*k )
        {
          Address = (__int64)k;
        }
      }
      else
      {
        while ( 1 )
        {
          Address = *(_QWORD *)(Address + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( !Address || *(_QWORD *)Address == v37 )
          {
            break;
          }
          v37 = Address;
        }
      }
      v43 = MiVadPureReserve(Address);
    }
    v46 = ((v18 >> 18) & 0x3FFFFFF8) + v20;
    if ( v15 != v46 )
    {
      if ( v15 )
      {
        MiUnlockPageTableInternal((__int64)v16, v15);
        v15 = 0LL;
        v17 = v42;
      }
      if ( v43 )
      {
        NextPageTable = MiGetNextPageTable(v10, v63, 0LL, v17, 0, &v57);
        if ( NextPageTable )
        {
          v15 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
        }
        if ( NextPageTable != v10 )
        {
          v44 = -1073741819;
          goto LABEL_60;
        }
      }
      else
      {
        MiMakeSystemAddressValid(v10, 0LL, (*(_DWORD *)(Address + 48) >> 12) & 0x7F, v17, 0);
        v15 = ((v10 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      }
    }
    if ( (*(_DWORD *)v10 & 1) == 0 )
    {
      MiUnlockPageTableInternal((__int64)v16, v15);
      v15 = 0LL;
      MiUnlockWorkingSetShared((__int64)v16, v42);
      goto LABEL_9;
    }
    v65 = MI_READ_PTE_LOCK_FREE(v10);
    v21 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE((unsigned __int64)&v65) >> 12) & 0xFFFFFFFFFFLL)
        - 0x220000000000LL;
    if ( (MiGetWsleContents(0xFFFFFFFFFFLL, v49) & 0xF) == 8 )
    {
      v5 |= 1u;
      v45 = v5;
      v51 = v5;
      goto LABEL_31;
    }
    if ( *((_QWORD *)v16 + 14) <= (unsigned __int64)(*(_QWORD *)(v66 + 32) + 6LL) )
    {
      v44 = -1073741663;
      goto LABEL_60;
    }
    if ( *(__int64 *)(v21 + 40) < 0 && !(unsigned int)MiLockPageTablePage(v21, 1) )
    {
      goto LABEL_104;
    }
    BugCheckParameter2 = 48 * (((unsigned __int64)MI_READ_PTE_LOCK_FREE(v46) >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    if ( !(unsigned int)MiLockPageTablePage(BugCheckParameter2, 2) )
    {
      break;
    }
    v47 = 0LL;
    if ( (*(_DWORD *)(v21 + 16) & 0x400LL) != 0 )
    {
      v22 = *(_QWORD *)(v21 + 40);
      if ( v22 < 0 )
      {
        v47 = *(_QWORD *)(qword_140C67488 + 8 * (((unsigned __int64)v22 >> 43) & 0x3FF));
        if ( !(unsigned int)MiChargeCommit(v47, 1uLL, 0) )
        {
          MiUnlockPageTableCharges(BugCheckParameter2, 2);
          MiUnlockPageTableCharges(48 * (*(_QWORD *)(v21 + 40) & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
          v44 = -1073741523;
          goto LABEL_60;
        }
        _InterlockedAdd64((volatile signed __int64 *)(v47 + 17840), 1uLL);
      }
    }
    else if ( (unsigned int)MiGetPagingFileOffset(v21 + 16) )
    {
      MiLockPageAndSetDirty(v21, 1);
    }
    if ( !(unsigned int)MiSetVaAgeList((__int64)v16, v49, 1u, 8u) )
    {
      MiUnlockPageTableCharges(BugCheckParameter2, 2);
      v41 = *(_QWORD *)(v21 + 40);
      if ( v41 < 0 )
      {
        MiUnlockPageTableCharges(48 * (v41 & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
        if ( (*(_DWORD *)(v21 + 16) & 0x400LL) != 0 )
        {
          MiReturnCommit(v47, 1uLL);
        }
      }
      goto LABEL_104;
    }
    EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
    v48 = EffectivePagePriorityThread;
    v58 = 0;
    if ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) )
    {
      do
      {
        do
        {
          KeYieldProcessorEx(&v58);
        }
        while ( *(__int64 *)(v21 + 24) < 0 );
      }
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v21 + 24), 0x3FuLL) );
      EffectivePagePriorityThread = v48;
    }
    MiUpdatePfnPriority(v21, EffectivePagePriorityThread);
    _InterlockedAnd64((volatile signed __int64 *)(v21 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    _bittestandset64((signed __int64 *)P, v53);
LABEL_31:
    BugCheckParameter2 = ++v53;
    v24 = v55 + 8;
    v55 += 8LL;
    v18 = v49 + 4096;
    v49 = v18;
    v25 = 0;
    v19 = v52;
    if ( v18 <= v52 && (v24 & 0x78) == 0 )
    {
      if ( MiWorkingSetIsContended((__int64)v16) || (unsigned int)MiPageTableLockIsContended((__int64)v16, v15) )
      {
LABEL_34:
        MiUnlockPageTableInternal((__int64)v16, v15);
        MiUnlockWorkingSetShared((__int64)v16, v42);
        v15 = 0LL;
        MiLockWorkingSetShared((__int64)v16);
        v10 = v55;
        v17 = v42;
        goto LABEL_10;
      }
      v25 = KeShouldYieldProcessor() != 0;
      v19 = v52;
      v18 = v49;
    }
    v26 = !v25;
    v10 = v55;
    v17 = v42;
    v20 = 0xFFFFF6FB40000000uLL;
    if ( !v26 )
    {
      goto LABEL_34;
    }
  }
  v40 = *(_QWORD *)(v21 + 40);
  if ( v40 < 0 )
  {
    MiUnlockPageTableCharges(48 * (v40 & 0xFFFFFFFFFFLL) - 0x220000000000LL, 1);
  }
LABEL_104:
  v44 = -1073741670;
LABEL_60:
  if ( v15 )
  {
    MiUnlockPageTableInternal((__int64)v16, v15);
    v15 = 0LL;
  }
  v33 = v53;
  v34 = v59 + (v53 << 12);
  while ( 2 )
  {
    if ( v33 )
    {
      --v33;
      v34 -= 4096LL;
      if ( _bittest64((const signed __int64 *)P, v33) == 1 )
      {
        if ( v15 != ((v34 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL )
        {
          if ( v15 )
          {
            MiUnlockPageTableInternal((__int64)v16, v15);
          }
          v15 = ((v34 >> 18) & 0x3FFFFFF8) - 0x904C0000000LL;
          MiLockPageTableInternal((__int64)v16, v15, 0);
        }
        MiUnlockVa((__int64)v16, v34);
      }
      v35 = 0;
      if ( (v33 & 0xF) != 0 )
      {
        goto LABEL_68;
      }
      if ( !MiWorkingSetIsContended((__int64)v16)
        && (!v15 || !(unsigned int)MiPageTableLockIsContended((__int64)v16, v15)) )
      {
        if ( KeShouldYieldProcessor() )
        {
          v35 = 1;
        }
LABEL_68:
        if ( !v35 )
        {
          continue;
        }
      }
      if ( v15 )
      {
        MiUnlockPageTableInternal((__int64)v16, v15);
        v15 = 0LL;
      }
      MiUnlockWorkingSetShared((__int64)v16, v42);
      MiLockWorkingSetShared((__int64)v16);
      continue;
    }
    break;
  }
  LOBYTE(v5) = v45;
  v36 = v44;
  if ( v15 )
  {
    MiUnlockPageTableInternal((__int64)v16, v15);
  }
  MiUnlockWorkingSetShared((__int64)v16, v42);
  v11 = v62;
LABEL_84:
  MiUnlockVadRange((__int64)Object, v59, v11, 0);
  if ( (v5 & 2) != 0 )
  {
    KiUnstackDetachProcess(v70, 0);
  }
  ObfDereferenceObjectWithTag(Object, 'mVmM');
  ExFreePoolWithTag(P, 0);
  return v36;
}
