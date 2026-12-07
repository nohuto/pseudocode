/*
 * XREFs of NtGetWriteWatch
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     ExSystemExceptionFilter
 *     KeShouldYieldProcessor
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     memset
 *     MI_READ_PTE_LOCK_FREE
 *     MiAllocatePool
 *     MiFlushTbList
 *     MiGetLeafVa
 *     MiGetNextPageTable
 *     MiGetVadMandatoryPageSize
 *     MiLocateLockedVadEvent
 *     MiLockVadCore
 *     MiLockWorkingSetShared
 *     MiMakePteClean
 *     MiObtainReferencedVadEx
 *     MiUnlockAndDereferenceVad
 *     MiUnlockPageTableInternal
 *     MiUnlockVadCore
 *     MiUnlockWorkingSetShared
 *     MiWorkingSetIsContended
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectByHandleWithTag
 *     ProbeForWrite
 */

NTSTATUS NtGetWriteWatch(
        HANDLE ProcessHandle,
        ULONG Flags,
        PVOID BaseAddress,
        SIZE_T RegionSize,
        PVOID *UserAddressArray,
        PULONG_PTR EntriesInUserAddressArray,
        PULONG Granularity)
{
  struct _KTHREAD *CurrentThread; // rax
  _KPROCESS *Process; // r15
  KPROCESSOR_MODE PreviousMode; // si
  __int64 v13; // rcx
  unsigned __int64 v14; // rdx
  __int64 v15; // rcx
  unsigned __int64 v16; // rax
  _BYTE *Pool; // r8
  int v19; // ebx
  _KPROCESS *v20; // r14
  unsigned __int64 v21; // r12
  unsigned __int64 v22; // rsi
  __int64 v23; // rax
  __int64 v24; // r15
  unsigned __int64 VadMandatoryPageSize; // rax
  int v26; // r8d
  unsigned __int64 v27; // r9
  unsigned __int64 v28; // r10
  unsigned __int64 v29; // r12
  __int64 v30; // rax
  unsigned __int64 v31; // r13
  __int64 v32; // rdi
  unsigned __int64 v33; // r12
  unsigned __int64 v34; // r14
  unsigned __int64 NextPageTable; // rax
  unsigned __int64 v36; // rcx
  unsigned __int64 v37; // rdi
  unsigned __int64 v38; // r9
  unsigned __int64 i; // r10
  unsigned __int64 v40; // r15
  unsigned __int64 v41; // r8
  unsigned __int64 v42; // rdi
  unsigned __int64 v43; // rdx
  unsigned __int64 j; // rdi
  unsigned __int64 v45; // r14
  int v46; // r15d
  struct _LIST_ENTRY *v47; // rcx
  bool v48; // zf
  int v49; // esi
  _BYTE *v50; // rdi
  unsigned __int64 v51; // rbx
  unsigned __int64 v52; // rax
  unsigned __int64 v53; // r11
  unsigned __int64 *v54; // r14
  __int64 v55; // rcx
  __int64 *v56; // rax
  unsigned __int64 v57; // r14
  __int64 v58; // rcx
  unsigned __int64 v59; // r15
  unsigned int v60; // r15d
  char v61; // al
  struct _LIST_ENTRY *Flink; // r8
  __int64 v63; // rax
  char v64; // [rsp+40h] [rbp-9E8h]
  unsigned __int64 v65; // [rsp+48h] [rbp-9E0h]
  unsigned __int64 v66; // [rsp+50h] [rbp-9D8h] BYREF
  unsigned __int64 v67; // [rsp+58h] [rbp-9D0h]
  ULONG v68; // [rsp+60h] [rbp-9C8h]
  unsigned __int64 LockedVadEvent; // [rsp+68h] [rbp-9C0h]
  unsigned __int64 *v70; // [rsp+70h] [rbp-9B8h]
  void *Src; // [rsp+78h] [rbp-9B0h]
  unsigned int v72; // [rsp+80h] [rbp-9A8h] BYREF
  unsigned __int64 v73; // [rsp+88h] [rbp-9A0h]
  unsigned __int64 v74; // [rsp+90h] [rbp-998h]
  __int64 *v75; // [rsp+98h] [rbp-990h]
  PVOID Object; // [rsp+A0h] [rbp-988h] BYREF
  unsigned __int64 v77; // [rsp+A8h] [rbp-980h]
  unsigned __int64 v78; // [rsp+B0h] [rbp-978h]
  unsigned __int64 v79; // [rsp+B8h] [rbp-970h]
  __int64 v80; // [rsp+C0h] [rbp-968h]
  PVOID P; // [rsp+C8h] [rbp-960h]
  HANDLE Handle; // [rsp+D0h] [rbp-958h]
  void *v83; // [rsp+D8h] [rbp-950h]
  PULONG_PTR v84; // [rsp+E0h] [rbp-948h]
  PULONG v85; // [rsp+E8h] [rbp-940h]
  _OWORD v86[3]; // [rsp+F0h] [rbp-938h] BYREF
  int v87; // [rsp+120h] [rbp-908h] BYREF
  __int16 v88; // [rsp+124h] [rbp-904h]
  __int16 v89; // [rsp+126h] [rbp-902h]
  __int64 v90; // [rsp+128h] [rbp-900h]
  __int64 v91; // [rsp+130h] [rbp-8F8h]
  __int64 v92; // [rsp+138h] [rbp-8F0h]
  _BYTE v93[152]; // [rsp+140h] [rbp-8E8h] BYREF
  _BYTE v94[2048]; // [rsp+1E0h] [rbp-848h] BYREF

  v68 = Flags;
  Handle = ProcessHandle;
  v83 = UserAddressArray;
  v84 = EntriesInUserAddressArray;
  v85 = Granularity;
  Object = 0LL;
  v72 = 0;
  LODWORD(v66) = 0;
  memset(v86, 0, sizeof(v86));
  v89 = 0;
  memset(v93, 0, sizeof(v93));
  v90 = 20LL;
  v87 = 1;
  v88 = 0;
  v91 = 0LL;
  v92 = 0LL;
  if ( (Flags & 0xFFFFFFFE) != 0 )
  {
    return STATUS_INVALID_PARAMETER_2;
  }
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    if ( (unsigned __int64)BaseAddress > 0x7FFFFFFEFFFFLL )
    {
      return STATUS_INVALID_PARAMETER_3;
    }
    if ( 0x7FFFFFFF0000LL - (__int64)BaseAddress < RegionSize )
    {
      return STATUS_INVALID_PARAMETER_4;
    }
    v13 = (__int64)EntriesInUserAddressArray;
    if ( (unsigned __int64)EntriesInUserAddressArray >= 0x7FFFFFFF0000LL )
    {
      v13 = 0x7FFFFFFF0000LL;
    }
    *(_QWORD *)v13 = *(_QWORD *)v13;
    v14 = *EntriesInUserAddressArray;
    v74 = v14;
    if ( !v14 )
    {
      return STATUS_INVALID_PARAMETER_5;
    }
    if ( v14 > 0x1FFFFFFFFFFFFFFFLL )
    {
      return STATUS_INVALID_PARAMETER_5;
    }
    ProbeForWrite(UserAddressArray, 8 * v14, 8u);
    v15 = (__int64)Granularity;
    if ( (unsigned __int64)Granularity >= 0x7FFFFFFF0000LL )
    {
      v15 = 0x7FFFFFFF0000LL;
    }
    *(_DWORD *)v15 = *(_DWORD *)v15;
    v16 = v74;
  }
  else
  {
    v16 = *EntriesInUserAddressArray;
    v74 = *EntriesInUserAddressArray;
  }
  Pool = v94;
  Src = v94;
  if ( v16 > 0x100 )
  {
    Pool = MiAllocatePool(65LL, 8 * v16, 0x63476D4Du);
    Src = Pool;
    if ( !Pool )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
  }
  v67 = 0LL;
  v75 = (__int64 *)Pool;
  P = 0LL;
  v19 = 0;
  if ( Handle == (HANDLE)-1LL )
  {
    v20 = Process;
    Object = Process;
  }
  else
  {
    v49 = ObReferenceObjectByHandleWithTag(Handle, 8u, (POBJECT_TYPE)PsProcessType, PreviousMode, 'wWmM', &Object, 0LL);
    LODWORD(v66) = v49;
    if ( v49 < 0 )
    {
      goto LABEL_137;
    }
    v20 = (_KPROCESS *)Object;
  }
  v73 = 0LL;
  v21 = (unsigned __int64)BaseAddress + RegionSize - 1;
  if ( (unsigned __int64)BaseAddress > v21 )
  {
    v49 = -1073741582;
    goto LABEL_103;
  }
  if ( Process != v20 )
  {
    KiStackAttachProcess(v20, 0, (__int64)v86);
    v19 = 1;
  }
  v70 = &v20[1].ActiveProcessors.StaticBitmap[26];
  v22 = (((unsigned __int64)BaseAddress >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v78 = ((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v23 = MiObtainReferencedVadEx((unsigned __int64)BaseAddress, 0, (int *)&v66);
  v24 = v23;
  v80 = v23;
  if ( !v23 )
  {
    v49 = v66;
    if ( (_DWORD)v66 == -1073741664 )
    {
LABEL_102:
      v49 = -1073741585;
    }
LABEL_103:
    LODWORD(v29) = 1;
    goto LABEL_68;
  }
  P = (PVOID)v23;
  if ( (*(_DWORD *)(v23 + 48) & 0x600000) != 0x600000
    || v21 > (((*(unsigned int *)(v23 + 28) | ((unsigned __int64)*(unsigned __int8 *)(v23 + 33) << 32)) << 12) | 0xFFF) )
  {
    goto LABEL_102;
  }
  VadMandatoryPageSize = MiGetVadMandatoryPageSize(v23);
  v29 = VadMandatoryPageSize;
  v65 = VadMandatoryPageSize;
  if ( VadMandatoryPageSize > 1 )
  {
    v55 = (VadMandatoryPageSize << 12) - 1;
    if ( (v55 & (unsigned __int64)BaseAddress) != 0 )
    {
      v49 = -1073741583;
      goto LABEL_68;
    }
    if ( (v55 & RegionSize) != 0 )
    {
      v49 = -1073741582;
      goto LABEL_68;
    }
  }
  if ( (v26 & 0xA00000) == 0xA00000 )
  {
    v30 = 16LL;
    if ( MiVadPageSizes[(v27 >> 19) & 3] != 16 )
    {
      v30 = v28;
    }
    v66 = v30;
  }
  else
  {
    v66 = v28;
  }
  LockedVadEvent = MiLocateLockedVadEvent(v24, 4);
  v31 = (((unsigned __int64)BaseAddress >> 12)
       - (*(unsigned int *)(v24 + 24) | ((unsigned __int64)*(unsigned __int8 *)(v24 + 32) << 32)))
      / v29;
  v64 = MiLockWorkingSetShared((__int64)v70);
  v32 = v78;
  if ( v22 > v78 )
  {
    goto LABEL_63;
  }
  v33 = v74;
  v34 = v67;
  while ( 1 )
  {
    if ( v34 )
    {
      MiFlushTbList((__int64)&v87);
      MiUnlockPageTableInternal((__int64)v70, v34);
      v34 = 0LL;
      v67 = 0LL;
    }
    if ( MiWorkingSetIsContended((__int64)v70) || KeShouldYieldProcessor() )
    {
      MiUnlockWorkingSetShared((__int64)v70, v64);
      MiLockWorkingSetShared((__int64)v70);
    }
    NextPageTable = MiGetNextPageTable(v22, v32, 0LL, v64, 1, &v72);
    v36 = NextPageTable;
    if ( NextPageTable )
    {
      v34 = ((NextPageTable >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v67 = v34;
    }
    else
    {
      v36 = v32 + 8;
    }
    v37 = ((__int64)(v36 - v22) >> 3) / v65;
    v19 |= 4u;
    MiLockVadCore(v24, ((__int64)(v36 - v22) >> 3) % v65);
    v38 = LockedVadEvent;
    for ( i = v65; v37; --v37 )
    {
      if ( _bittest64(*(const signed __int64 **)(v38 + 16), v31) == 1 )
      {
        if ( (v68 & 1) != 0 )
        {
          _bittestandreset64(*(signed __int64 **)(v38 + 16), v31);
        }
        v56 = v75;
        *v75 = (__int64)(v22 << 25) >> 16;
        v75 = v56 + 1;
        if ( ++v73 == v33 )
        {
          goto LABEL_62;
        }
      }
      ++v31;
      v22 += 8 * v65;
    }
    if ( v22 > v78 )
    {
      goto LABEL_62;
    }
    v40 = v78;
    v77 = v78;
    if ( v72 )
    {
      v22 = v34;
      v57 = ((v78 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v42 = 512LL;
      if ( v72 > 1 )
      {
        v58 = v72 - 1;
        do
        {
          v42 <<= 9;
          v22 = ((v22 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          v57 = ((v57 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          --v58;
        }
        while ( v58 );
      }
      v67 = ((v22 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
      v59 = v22 + 8;
      if ( ((v22 + 8) & 0xFFF) != 0 )
      {
        do
        {
          if ( v59 > v57 )
          {
            break;
          }
          if ( (MI_READ_PTE_LOCK_FREE(v59) & 0x81) != 0x81 )
          {
            break;
          }
          v59 += 8LL;
        }
        while ( (v59 & 0xFFF) != 0 );
        v38 = LockedVadEvent;
        i = v65;
      }
      v40 = v59 - 8;
      v77 = v40;
      v41 = v66;
      v34 = v67;
    }
    else
    {
      v41 = v66;
      v42 = v66;
    }
    v43 = v42 / i;
    v79 = v42 / i;
    if ( v22 <= v40 )
    {
      break;
    }
LABEL_61:
    v24 = v80;
    MiUnlockVadCore(v80, 2u);
    v19 &= ~4u;
    v22 = ((MiGetLeafVa(v22) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
    v32 = v78;
    if ( v22 > v78 )
    {
      goto LABEL_62;
    }
  }
  while ( 1 )
  {
    for ( j = v22; j >= 0xFFFFF68000000000uLL; j = (__int64)(j << 25) >> 16 )
    {
      if ( j > 0xFFFFF6FFFFFFFFFFuLL )
      {
        break;
      }
    }
    v19 &= ~2u;
    v45 = v22;
    if ( _bittest64(*(const signed __int64 **)(v38 + 16), v31) != 1 )
    {
      v46 = 0;
      while ( 1 )
      {
        v47 = *(struct _LIST_ENTRY **)v45;
        if ( v45 >= 0xFFFFF6FB7DBED000uLL
          && v45 <= 0xFFFFF6FB7DBED7F8uLL
          && (MiFlags & 0x600000) != 0
          && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
          && ((unsigned __int8)v47 & 1) != 0 )
        {
          if ( ((unsigned __int8)v47 & 0x20) != 0 )
          {
            v48 = ((unsigned __int8)v47 & 0x42) == 0;
            if ( ((unsigned __int8)v47 & 0x42) != 0 )
            {
              goto LABEL_51;
            }
          }
          Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
          if ( Flink )
          {
            v63 = *((_QWORD *)&Flink->Flink + ((v45 >> 3) & 0x1FF));
            LOBYTE(Flink) = (unsigned __int8)v47 | 0x20;
            if ( (v63 & 0x20) == 0 )
            {
              Flink = *(struct _LIST_ENTRY **)v45;
            }
            LOBYTE(v47) = (_BYTE)Flink;
            if ( (v63 & 0x42) != 0 )
            {
              LOBYTE(v47) = (unsigned __int8)Flink | 0x42;
            }
          }
          v41 = v66;
        }
        v48 = ((unsigned __int8)v47 & 0x42) == 0;
LABEL_51:
        if ( !v48 && ((unsigned __int8)v47 & 1) != 0 )
        {
          v19 |= 2u;
          if ( (v68 & 1) == 0 )
          {
            goto LABEL_55;
          }
          MiMakePteClean(v45, (__int64)&v87);
          v41 = v66;
        }
        v45 += 8LL;
        if ( (unsigned int)++v46 >= v41 )
        {
LABEL_55:
          v33 = v74;
          goto LABEL_56;
        }
      }
    }
    v19 |= 2u;
    if ( (v68 & 1) != 0 )
    {
      _bittestandreset64(*(signed __int64 **)(v38 + 16), v31);
      v60 = 0;
      do
      {
        v61 = MI_READ_PTE_LOCK_FREE(v45);
        if ( (v61 & 0x42) != 0 && (v61 & 1) != 0 )
        {
          MiMakePteClean(v45, (__int64)&v87);
        }
        v45 += 8LL;
        ++v60;
        v41 = v66;
      }
      while ( v60 < v66 );
LABEL_56:
      i = v65;
      v38 = LockedVadEvent;
      v40 = v77;
      v43 = v79;
    }
    if ( (v19 & 2) != 0 )
    {
      v52 = 0LL;
      if ( v43 )
      {
        break;
      }
    }
LABEL_58:
    v31 += v43;
    v22 += 8 * v41;
    if ( (v22 & 0xFFF) == 0 || v22 > v40 )
    {
      v34 = v67;
      goto LABEL_61;
    }
  }
  v53 = v73;
  v54 = (unsigned __int64 *)v75;
  while ( 1 )
  {
    *v54++ = j;
    v75 = (__int64 *)v54;
    v73 = ++v53;
    if ( v53 == v33 )
    {
      break;
    }
    ++v52;
    j += i << 12;
    if ( v52 >= v43 )
    {
      goto LABEL_58;
    }
  }
  v24 = v80;
LABEL_62:
  v20 = (_KPROCESS *)Object;
  LODWORD(v29) = v65;
LABEL_63:
  MiFlushTbList((__int64)&v87);
  if ( (v19 & 4) != 0 )
  {
    MiUnlockVadCore(v24, 2u);
  }
  if ( v67 )
  {
    MiUnlockPageTableInternal((__int64)v70, v67);
  }
  MiUnlockWorkingSetShared((__int64)v70, v64);
  v49 = 0;
LABEL_68:
  if ( P )
  {
    MiUnlockAndDereferenceVad(P);
  }
  if ( (v19 & 1) != 0 )
  {
    KiUnstackDetachProcess((__int64 *)v86, 0);
  }
  if ( Handle != (HANDLE)-1LL )
  {
    ObfDereferenceObjectWithTag(v20, 'wWmM');
  }
  if ( v49 )
  {
LABEL_137:
    v50 = Src;
    goto LABEL_78;
  }
  v50 = Src;
  if ( v83 )
  {
    v51 = v73;
    memmove(v83, Src, 8 * v73);
    *v84 = v51;
  }
  *v85 = (_DWORD)v29 << 12;
LABEL_78:
  if ( v50 != v94 )
  {
    ExFreePoolWithTag(v50, 0);
  }
  return v49;
}
