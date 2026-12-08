/*
 * XREFs of MmCopyMemory
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     MiCheckPhysicalAddressRange
 *     MiCopySinglePage
 *     MiGetEffectivePagePriorityThread
 *     MiGetSessionVm
 *     MiGetSystemRegionType
 *     MiPrefetchVirtualMemory
 *     MiReleasePtes
 *     MiReservePtes
 *     MiTranslatePageForCopy
 *     MiUnlockProtoPoolPage
 *     MiUnlockSystemVa
 *     ZwReadVirtualMemoryEx
 */

NTSTATUS MmCopyMemory(
        PVOID TargetAddress,
        MM_COPY_ADDRESS SourceAddress,
        SIZE_T NumberOfBytes,
        ULONG Flags,
        PSIZE_T NumberOfBytesTransferred)
{
  SIZE_T v9; // r14
  __int64 v10; // rax
  ULONG v11; // ecx
  NTSTATUS v12; // edi
  __int64 v13; // r12
  unsigned __int64 v14; // rdx
  size_t v15; // r15
  unsigned __int64 v16; // rax
  __int64 v17; // r8
  unsigned __int64 v18; // r12
  char EffectivePagePriorityThread; // al
  int v21; // edi
  SIZE_T v22; // rax
  char *SessionVm; // rax
  size_t v24; // rdx
  char *v25; // rcx
  unsigned __int64 v26; // [rsp+38h] [rbp-C8h] BYREF
  char *v27; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v28; // [rsp+48h] [rbp-B8h]
  __int64 v29; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v30; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v31; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v32; // [rsp+68h] [rbp-98h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp-90h]
  _KPROCESS *Process; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  PSIZE_T v36; // [rsp+88h] [rbp-78h]
  __int128 v37; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v38[16]; // [rsp+A0h] [rbp-60h] BYREF

  v27 = (char *)TargetAddress;
  v36 = NumberOfBytesTransferred;
  memset(v38, 0, sizeof(v38));
  v30 = 0LL;
  *NumberOfBytesTransferred = 0LL;
  if ( !Flags || (Flags & 0xFFFFFFFC) != 0 || ((Flags - 1) & Flags) != 0 || KeGetCurrentIrql() > 1u )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( (Flags & 1) == 0 )
  {
    if ( (char *)SourceAddress.VirtualAddress + NumberOfBytes > SourceAddress.VirtualAddress )
    {
      if ( (unsigned __int64)SourceAddress.VirtualAddress <= 0x7FFFFFFEFFFFLL )
      {
        if ( (char *)SourceAddress.VirtualAddress + NumberOfBytes <= (PVOID)0x7FFFFFFEFFFFLL )
        {
          return ZwReadVirtualMemoryEx(
                   (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                   SourceAddress.VirtualAddress,
                   TargetAddress,
                   NumberOfBytes,
                   NumberOfBytesTransferred,
                   1u);
        }
      }
      else if ( (unsigned __int64)SourceAddress.VirtualAddress >= 0xFFFF800000000000uLL )
      {
        goto LABEL_9;
      }
    }
    return STATUS_CONFLICTING_ADDRESSES;
  }
  if ( !(unsigned int)MiCheckPhysicalAddressRange((unsigned __int64)SourceAddress.VirtualAddress, NumberOfBytes) )
  {
    return STATUS_CONFLICTING_ADDRESSES;
  }
LABEL_9:
  v9 = (((__int64)SourceAddress.VirtualAddress & 0xFFF) + NumberOfBytes + 4095) >> 12;
  if ( v9 >= 0x100000000LL )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  CurrentThread = KeGetCurrentThread();
  Process = CurrentThread->ApcState.Process;
  v10 = MiReservePtes((__int64)&qword_140C69A00, v9);
  v11 = Flags & 1;
  v12 = 0;
  v35 = v10;
  v13 = (__int64)SourceAddress.VirtualAddress & 0xFFF;
  v28 = v10;
  v14 = v10;
  v15 = 4096 - v13;
  if ( 4096 - v13 > NumberOfBytes )
  {
    v15 = NumberOfBytes;
  }
  if ( (Flags & 1) != 0 )
  {
    v16 = (unsigned __int64)SourceAddress.VirtualAddress >> 12;
  }
  else
  {
    v16 = -1LL;
  }
  v26 = v16;
  if ( NumberOfBytes )
  {
    while ( 1 )
    {
      v29 = 0LL;
      v31 = 0LL;
      if ( v11 )
      {
        break;
      }
      v12 = MiTranslatePageForCopy((unsigned __int64)SourceAddress.VirtualAddress, (__int64)v38, &v26, &v29, &v31);
      if ( v12 >= 0 )
      {
        v32 = v38[3];
        if ( v12 == STATUS_PAGE_FAULT_DEMAND_ZERO )
        {
          MiUnlockSystemVa((__int64)v38);
          v12 = 0;
          v24 = v15;
          if ( v15 )
          {
            v25 = &v27[-v13];
            do
            {
              v25[v13] = *((_BYTE *)&v31 + (v13 & 7));
              ++v13;
              --v24;
            }
            while ( v24 );
          }
        }
        else
        {
          v14 = v28;
LABEL_19:
          v17 = v13;
          v18 = v26;
          v12 = MiCopySinglePage(v27, v26, v17, v15, v14, Flags);
          if ( v32 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(48 * v18 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
            if ( v29 )
            {
              MiUnlockProtoPoolPage(v29, 2u);
            }
            MiUnlockSystemVa((__int64)v38);
          }
          if ( v12 < 0 )
          {
            goto LABEL_29;
          }
        }
        v30 += v15;
        NumberOfBytes -= v15;
        v27 += v15;
        SourceAddress.VirtualAddress = (char *)SourceAddress.VirtualAddress + v15;
        ++v26;
        v14 = v28;
        v15 = NumberOfBytes;
        if ( NumberOfBytes > 0x1000 )
        {
          v15 = 4096LL;
        }
        v13 = 0LL;
        if ( v28 )
        {
          v14 = v28 + 8;
          v28 += 8LL;
        }
        goto LABEL_28;
      }
      if ( v12 != STATUS_CANT_WAIT )
      {
        goto LABEL_29;
      }
      v37 = 0LL;
      EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
      *(MM_COPY_ADDRESS *)&v37 = SourceAddress;
      v29 = 1LL;
      v21 = EffectivePagePriorityThread & 7 | 0x80B8;
      v22 = NumberOfBytes;
      if ( NumberOfBytes > 0x200000 - (unsigned __int64)(SourceAddress.PhysicalAddress.LowPart & 0x1FFFFF) )
      {
        v22 = 0x200000LL - (SourceAddress.PhysicalAddress.LowPart & 0x1FFFFF);
      }
      *((_QWORD *)&v37 + 1) = v22;
      if ( (unsigned int)MiGetSystemRegionType((unsigned __int64)SourceAddress.VirtualAddress) == 1 )
      {
        if ( (Process[1].DirectoryTableBase & 0x1000000000000LL) == 0 )
        {
          v12 = STATUS_ACCESS_VIOLATION;
          goto LABEL_29;
        }
        SessionVm = (char *)MiGetSessionVm();
      }
      else
      {
        SessionVm = (char *)v29;
      }
      if ( (unsigned __int64)SourceAddress.VirtualAddress >= qword_140C6A618
        && (unsigned __int64)SourceAddress.VirtualAddress <= qword_140C67130 )
      {
        v12 = STATUS_INVALID_PARAMETER_1;
        goto LABEL_29;
      }
      v12 = MiPrefetchVirtualMemory(1uLL, (__int64)&v37, SessionVm, v21);
      if ( v12 < 0 )
      {
        goto LABEL_29;
      }
      v14 = v28;
LABEL_28:
      if ( !NumberOfBytes )
      {
        goto LABEL_29;
      }
      v11 = Flags & 1;
    }
    v32 = 0LL;
    goto LABEL_19;
  }
LABEL_29:
  if ( v35 )
  {
    MiReleasePtes((__int64)&qword_140C69A00, v35, v9);
  }
  *v36 += v30;
  return v12;
}
