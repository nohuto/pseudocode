/*
 * XREFs of NtSetInformationVirtualMemory
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     KiStackAttachProcess
 *     KiUnstackDetachProcess
 *     memmove
 *     MiAllocatePool
 *     MiCfgMarkValidEntries
 *     MiGetEffectivePagePriorityThread
 *     MiPrefetchVirtualMemory
 *     MiProcessRemoveFromWorkingSet
 *     MiProcessVaContiguityInformation
 *     MiProcessVaRangesInfoClass
 *     MiValidateMemoryRangeEntries
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     PsGetIoPriorityThread
 *     SeSinglePrivilegeCheck
 *     VmPrefetchVirtualAddresses
 */

NTSTATUS NtSetInformationVirtualMemory(
        HANDLE ProcessHandle,
        VIRTUAL_MEMORY_INFORMATION_CLASS VmInformationClass,
        SIZE_T NumberOfEntries,
        PMEMORY_RANGE_ENTRY VirtualAddresses,
        PVOID VmInformation,
        ULONG VmInformationLength)
{
  SIZE_T v7; // r13
  HANDLE v9; // r15
  char v10; // r11
  int v11; // ebx
  NTSTATUS valid; // edi
  __int64 v13; // rcx
  struct _KTHREAD *CurrentThread; // r9
  LONG *p_LockNV; // r8
  char PreviousMode; // r9
  SIZE_T v17; // rax
  char *v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // r13
  __int64 v21; // r13
  NTSTATUS result; // eax
  __int64 *Pool; // r15
  int v24; // r8d
  __int32 v25; // r14d
  __int32 v26; // r14d
  _BYTE *v27; // r14
  bool v28; // zf
  PVOID v29; // r13
  char EffectivePagePriorityThread; // al
  __int64 v31; // rdx
  __int64 v32; // r8
  __int64 v33; // r9
  int v34; // r9d
  NTSTATUS v35; // eax
  unsigned int v36; // r9d
  int v37; // r8d
  __int32 v38; // r14d
  __int32 v39; // r14d
  int v40; // r14d
  int v41; // r14d
  KPROCESSOR_MODE AccessMode; // [rsp+50h] [rbp-318h]
  PVOID v43; // [rsp+58h] [rbp-310h]
  _BYTE *v44; // [rsp+60h] [rbp-308h]
  unsigned int v45; // [rsp+68h] [rbp-300h]
  unsigned int v46; // [rsp+70h] [rbp-2F8h]
  char v47; // [rsp+78h] [rbp-2F0h]
  PVOID Object; // [rsp+80h] [rbp-2E8h] BYREF
  PVOID P; // [rsp+88h] [rbp-2E0h]
  int v50; // [rsp+90h] [rbp-2D8h] BYREF
  int v51[2]; // [rsp+98h] [rbp-2D0h]
  volatile void *Address[2]; // [rsp+A0h] [rbp-2C8h]
  HANDLE Handle[2]; // [rsp+B0h] [rbp-2B8h]
  __int64 v54; // [rsp+C0h] [rbp-2A8h]
  PVOID v55; // [rsp+C8h] [rbp-2A0h] BYREF
  struct _KTHREAD *v56; // [rsp+D0h] [rbp-298h]
  HANDLE v57; // [rsp+D8h] [rbp-290h]
  LONG *v58; // [rsp+E0h] [rbp-288h]
  void *Src; // [rsp+E8h] [rbp-280h]
  _OWORD v60[3]; // [rsp+100h] [rbp-268h] BYREF
  _BYTE v61[256]; // [rsp+130h] [rbp-238h] BYREF
  _BYTE v62[256]; // [rsp+230h] [rbp-138h] BYREF

  Src = VirtualAddresses;
  v7 = NumberOfEntries;
  P = (PVOID)NumberOfEntries;
  v9 = ProcessHandle;
  *(_QWORD *)v51 = ProcessHandle;
  v57 = ProcessHandle;
  Object = 0LL;
  memset(v60, 0, sizeof(v60));
  v50 = 0;
  v43 = 0LL;
  v10 = 0;
  v47 = 0;
  v11 = 0;
  v44 = v61;
  valid = 0;
  v45 = 0;
  if ( (unsigned int)VmInformationClass >= 2 )
  {
    if ( VmInformationClass == 2 )
    {
      v13 = VmInformationLength;
      if ( VmInformationLength == 40 )
      {
        goto LABEL_4;
      }
      return STATUS_INVALID_PARAMETER_6;
    }
    if ( VmInformationClass != 3
      && VmInformationClass != 4
      && VmInformationClass != 5
      && (unsigned int)(VmInformationClass - 6) >= 2 )
    {
      return STATUS_INVALID_PARAMETER_2;
    }
  }
  if ( !VmInformation )
  {
    return STATUS_INVALID_PARAMETER_5;
  }
  v13 = VmInformationLength;
  if ( VmInformationLength != 4 )
  {
    return STATUS_INVALID_PARAMETER_6;
  }
  if ( VmInformationClass == VmInformationLength )
  {
    if ( !dword_140C6993C )
    {
      return STATUS_NOT_SUPPORTED;
    }
    if ( NumberOfEntries != 1 )
    {
      return STATUS_INVALID_PARAMETER_3;
    }
  }
LABEL_4:
  if ( NumberOfEntries - 1 > 0xFFFFFFFFFFFFFFELL )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  CurrentThread = KeGetCurrentThread();
  v56 = CurrentThread;
  p_LockNV = &CurrentThread->ApcState.Process->Header.LockNV;
  v58 = p_LockNV;
  if ( VmInformationClass == 2 && (p_LockNV[628] & 0x100) != 0 )
  {
    if ( (*(_DWORD *)(&CurrentThread[1].SwapListEntry + 1) & 0x40000) == 0 )
    {
      v10 = 1;
    }
    v47 = v10;
  }
  *(_OWORD *)Address = 0LL;
  *(_OWORD *)Handle = 0LL;
  v54 = 0LL;
  PreviousMode = CurrentThread->PreviousMode;
  AccessMode = PreviousMode;
  if ( PreviousMode )
  {
    v17 = v7;
    if ( 16 * v7 )
    {
      if ( ((unsigned __int8)VirtualAddresses & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      if ( (unsigned __int64)&VirtualAddresses[v17] > 0x7FFFFFFF0000LL || &VirtualAddresses[v17] < VirtualAddresses )
      {
        MEMORY[0x7FFFFFFF0000] = 0;
      }
    }
    if ( VmInformationClass == 2 )
    {
      if ( (_DWORD)v13 )
      {
        if ( ((unsigned __int8)VmInformation & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        v18 = (char *)VmInformation + v13;
        if ( (unsigned __int64)v18 > 0x7FFFFFFF0000LL || v18 < VmInformation )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
      }
      *(_OWORD *)Address = *(_OWORD *)VmInformation;
      *(_OWORD *)Handle = *((_OWORD *)VmInformation + 1);
      v54 = *((_QWORD *)VmInformation + 4);
      v19 = _mm_cvtsi128_si32(*(__m128i *)Address);
      v46 = v19;
      if ( !v19 )
      {
        return STATUS_INVALID_PARAMETER_5;
      }
      v20 = v19;
      if ( HIDWORD(Address[0]) )
      {
        return STATUS_INVALID_PARAMETER_5;
      }
      ProbeForWrite(Address[1], 4uLL, 4u);
      v21 = 16 * v20;
      if ( v21 )
      {
        if ( ((__int64)Handle[0] & 3) != 0 )
        {
          ExRaiseDatatypeMisalignment();
        }
        if ( (unsigned __int64)Handle[0] + v21 > 0x7FFFFFFF0000LL || (char *)Handle[0] + v21 < Handle[0] )
        {
          MEMORY[0x7FFFFFFF0000] = 0;
        }
      }
      v7 = (SIZE_T)P;
      PreviousMode = AccessMode;
    }
    else
    {
      if ( ((unsigned __int8)VmInformation & 3) != 0 )
      {
        ExRaiseDatatypeMisalignment();
      }
      v45 = *(_DWORD *)VmInformation;
      v46 = (unsigned int)Address[0];
    }
    p_LockNV = v58;
    v9 = *(HANDLE *)v51;
    goto LABEL_36;
  }
  if ( VmInformationClass != 2 )
  {
    v45 = *(_DWORD *)VmInformation;
    v46 = (unsigned int)Address[0];
    goto LABEL_36;
  }
  *(_OWORD *)Address = *(_OWORD *)VmInformation;
  *(_OWORD *)Handle = *((_OWORD *)VmInformation + 1);
  v54 = *((_QWORD *)VmInformation + 4);
  v46 = _mm_cvtsi128_si32(*(__m128i *)Address);
  if ( !v46 || HIDWORD(Address[0]) )
  {
    return STATUS_INVALID_PARAMETER_5;
  }
LABEL_36:
  if ( v9 == (HANDLE)-1LL )
  {
    Object = p_LockNV;
  }
  else
  {
    result = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)v9,
               8,
               (__int64)PsProcessType,
               PreviousMode,
               'fPmM',
               &Object,
               0LL,
               0LL);
    valid = result;
    if ( result < 0 )
    {
      return result;
    }
  }
  Pool = (__int64 *)v62;
  P = v62;
  if ( v7 > 0x10 )
  {
    Pool = (__int64 *)MiAllocatePool(64LL, 16 * v7, 0x724D6D4Du);
    P = Pool;
    if ( !Pool )
    {
      Pool = (__int64 *)v62;
LABEL_102:
      v27 = v61;
      valid = STATUS_INSUFFICIENT_RESOURCES;
      v29 = 0LL;
      goto LABEL_53;
    }
  }
  if ( VmInformationClass == 2 )
  {
    if ( v46 > 0x10 )
    {
      v44 = MiAllocatePool(64LL, 16LL * v46, 0x724D6D4Du);
      if ( !v44 )
      {
        goto LABEL_102;
      }
    }
    if ( Handle[1] )
    {
      v55 = 0LL;
      valid = ObReferenceObjectByHandle(Handle[1], 1u, MmSectionObjectType, AccessMode, &v55, 0LL);
      v43 = v55;
      if ( valid < 0 )
      {
        v29 = v55;
        goto LABEL_76;
      }
    }
  }
  memmove(Pool, Src, 16 * v7);
  if ( VmInformationClass == 2 )
  {
    memmove(v44, Handle[0], 16LL * v46);
  }
  if ( v56->ApcState.Process != Object )
  {
    if ( (unsigned int)(VmInformationClass - 3) <= 1 )
    {
      valid = STATUS_INVALID_PARAMETER_1;
      goto LABEL_75;
    }
    KiStackAttachProcess((_KPROCESS *)Object, 0, (__int64)v60);
    v11 = 1;
  }
  if ( !(unsigned int)MiValidateMemoryRangeEntries(Pool, v7, 0LL) )
  {
    valid = STATUS_INVALID_PARAMETER_4;
    goto LABEL_75;
  }
  if ( VmInformationClass == VmPrefetchInformation )
  {
    if ( v45 == v24 )
    {
      EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)v56);
      v33 = EffectivePagePriorityThread & 7 | ((EffectivePagePriorityThread & 7u) < 5 ? 262208 : 0x40000) | (8 * (EffectivePagePriorityThread & 7u));
      if ( ((8 * (EffectivePagePriorityThread & 7)) & 0x38u) < 0x28 )
      {
        v33 = EffectivePagePriorityThread & 7 | ((EffectivePagePriorityThread & 7u) < 5 ? 262208 : 0x40000) & 0xFFFFFFC7 | (8 * (EffectivePagePriorityThread & 7)) & 0xC7 | 0x28;
      }
      LODWORD(v33) = v33 | 0x4000;
      if ( (int)PsGetIoPriorityThread(v32, v31, v32, v33) <= 1 )
      {
        v34 |= 0x400u;
      }
      v35 = MiPrefetchVirtualMemory(v7, (__int64)Pool, (unsigned __int64)Object + 1664, v34);
      goto LABEL_74;
    }
    goto LABEL_118;
  }
  v25 = VmInformationClass - 1;
  if ( v25 )
  {
    v26 = v25 - 1;
    if ( !v26 )
    {
      v27 = v44;
      v28 = v7 == 1;
      v29 = v43;
      if ( v28 )
      {
        valid = MiCfgMarkValidEntries(
                  (__int64)Object,
                  *Pool,
                  Pool[1],
                  v44,
                  v46,
                  &v50,
                  v47,
                  (__int64)v43,
                  v54,
                  AccessMode == (KPROCESSOR_MODE)v24);
        if ( v11 )
        {
          KiUnstackDetachProcess((__int64 *)v60, 0);
          LOBYTE(v11) = 0;
        }
        *(_DWORD *)Address[1] = v50;
      }
      else
      {
        valid = STATUS_INVALID_PARAMETER_4;
      }
      goto LABEL_53;
    }
    v38 = v26 - 1;
    if ( v38 )
    {
      v39 = v38 - 1;
      if ( v39 )
      {
        v40 = v39 - 1;
        if ( v40 )
        {
          v41 = v40 - 1;
          if ( !v41 )
          {
            if ( v45 != v24 )
            {
              valid = STATUS_INVALID_PARAMETER;
              goto LABEL_75;
            }
            v35 = VmPrefetchVirtualAddresses(Pool, v7, 1);
            goto LABEL_74;
          }
          if ( v41 != 1 )
          {
            goto LABEL_75;
          }
          if ( (v45 & 0xFFFFFFFE) == 0 )
          {
            v35 = MiProcessRemoveFromWorkingSet(v7, (__int64)Pool, v45);
            goto LABEL_74;
          }
LABEL_118:
          valid = STATUS_INVALID_PARAMETER_5;
          goto LABEL_75;
        }
        if ( v45 == 512 )
        {
          if ( !SeSinglePrivilegeCheck(SeLockMemoryPrivilege, AccessMode) )
          {
            valid = STATUS_PRIVILEGE_NOT_HELD;
            goto LABEL_75;
          }
          v35 = MiProcessVaContiguityInformation((unsigned __int64)Pool, v7);
          goto LABEL_74;
        }
      }
LABEL_125:
      valid = STATUS_NOT_SUPPORTED;
      goto LABEL_75;
    }
    if ( v45 != v24 )
    {
      goto LABEL_118;
    }
    if ( (*((_DWORD *)Object + 281) & 0x10) == 0 )
    {
      goto LABEL_125;
    }
    v36 = 0;
    v37 = 3;
  }
  else
  {
    if ( v45 > 5 )
    {
      goto LABEL_118;
    }
    v36 = v45;
    v37 = 1;
  }
  v35 = MiProcessVaRangesInfoClass(v7, (__int128 *)Pool, v37, v36);
LABEL_74:
  valid = v35;
LABEL_75:
  v29 = v43;
LABEL_76:
  v27 = v44;
LABEL_53:
  if ( (v11 & 1) != 0 )
  {
    KiUnstackDetachProcess((__int64 *)v60, 0);
  }
  if ( v29 )
  {
    ObfDereferenceObject(v29);
  }
  if ( *(_QWORD *)v51 != -1LL )
  {
    ObfDereferenceObjectWithTag(Object, 'fPmM');
  }
  if ( Pool != (__int64 *)v62 )
  {
    ExFreePoolWithTag(Pool, 0);
  }
  if ( v27 != v61 )
  {
    ExFreePoolWithTag(v27, 0);
  }
  return valid;
}
