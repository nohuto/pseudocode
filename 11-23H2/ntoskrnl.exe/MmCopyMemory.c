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
  __int64 v23; // rdx
  __int64 v24; // rcx
  __int64 v25; // r8
  unsigned __int64 SessionVm; // rax
  size_t v27; // rdx
  char *v28; // rcx
  unsigned __int64 v29; // [rsp+38h] [rbp-C8h] BYREF
  char *v30; // [rsp+40h] [rbp-C0h]
  unsigned __int64 v31; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v32; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v33; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v34; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v35; // [rsp+68h] [rbp-98h]
  struct _KTHREAD *CurrentThread; // [rsp+70h] [rbp-90h]
  _KPROCESS *Process; // [rsp+78h] [rbp-88h]
  __int64 v38; // [rsp+80h] [rbp-80h]
  PSIZE_T v39; // [rsp+88h] [rbp-78h]
  __int128 v40; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v41[16]; // [rsp+A0h] [rbp-60h] BYREF

  v30 = (char *)TargetAddress;
  v39 = NumberOfBytesTransferred;
  memset(v41, 0, sizeof(v41));
  v33 = 0LL;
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
  v38 = v10;
  v13 = (__int64)SourceAddress.VirtualAddress & 0xFFF;
  v31 = v10;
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
  v29 = v16;
  if ( NumberOfBytes )
  {
    while ( 1 )
    {
      v32 = 0LL;
      v34 = 0LL;
      if ( v11 )
      {
        break;
      }
      v12 = MiTranslatePageForCopy(
              (unsigned __int64)SourceAddress.VirtualAddress,
              (__int64)v41,
              &v29,
              (__int64 *)&v32,
              &v34);
      if ( v12 >= 0 )
      {
        v35 = v41[3];
        if ( v12 == STATUS_PAGE_FAULT_DEMAND_ZERO )
        {
          MiUnlockSystemVa((__int64)v41);
          v12 = 0;
          v27 = v15;
          if ( v15 )
          {
            v28 = &v30[-v13];
            do
            {
              v28[v13] = *((_BYTE *)&v34 + (v13 & 7));
              ++v13;
              --v27;
            }
            while ( v27 );
          }
        }
        else
        {
          v14 = v31;
LABEL_19:
          v17 = v13;
          v18 = v29;
          v12 = MiCopySinglePage(v30, v29, v17, v15, v14, Flags);
          if ( v35 )
          {
            _InterlockedAnd64((volatile signed __int64 *)(48 * v18 - 0x21FFFFFFFFE8LL), 0x7FFFFFFFFFFFFFFFuLL);
            if ( v32 )
            {
              MiUnlockProtoPoolPage(v32, 2u);
            }
            MiUnlockSystemVa((__int64)v41);
          }
          if ( v12 < 0 )
          {
            goto LABEL_29;
          }
        }
        v33 += v15;
        NumberOfBytes -= v15;
        v30 += v15;
        SourceAddress.VirtualAddress = (char *)SourceAddress.VirtualAddress + v15;
        ++v29;
        v14 = v31;
        v15 = NumberOfBytes;
        if ( NumberOfBytes > 0x1000 )
        {
          v15 = 4096LL;
        }
        v13 = 0LL;
        if ( v31 )
        {
          v14 = v31 + 8;
          v31 += 8LL;
        }
        goto LABEL_28;
      }
      if ( v12 != STATUS_CANT_WAIT )
      {
        goto LABEL_29;
      }
      v40 = 0LL;
      EffectivePagePriorityThread = MiGetEffectivePagePriorityThread((__int64)CurrentThread);
      *(MM_COPY_ADDRESS *)&v40 = SourceAddress;
      v32 = 1LL;
      v21 = EffectivePagePriorityThread & 7 | 0x80B8;
      v22 = NumberOfBytes;
      if ( NumberOfBytes > 0x200000 - (unsigned __int64)(SourceAddress.PhysicalAddress.LowPart & 0x1FFFFF) )
      {
        v22 = 0x200000LL - (SourceAddress.PhysicalAddress.LowPart & 0x1FFFFF);
      }
      *((_QWORD *)&v40 + 1) = v22;
      if ( (unsigned int)MiGetSystemRegionType((unsigned __int64)SourceAddress.VirtualAddress) == 1 )
      {
        if ( (Process[1].DirectoryTableBase & 0x1000000000000LL) == 0 )
        {
          v12 = STATUS_ACCESS_VIOLATION;
          goto LABEL_29;
        }
        SessionVm = MiGetSessionVm(v24, v23, v25);
      }
      else
      {
        SessionVm = v32;
      }
      if ( (unsigned __int64)SourceAddress.VirtualAddress >= qword_140C6A618
        && (unsigned __int64)SourceAddress.VirtualAddress <= qword_140C67130 )
      {
        v12 = STATUS_INVALID_PARAMETER_1;
        goto LABEL_29;
      }
      v12 = MiPrefetchVirtualMemory(1uLL, (__int64)&v40, SessionVm, v21);
      if ( v12 < 0 )
      {
        goto LABEL_29;
      }
      v14 = v31;
LABEL_28:
      if ( !NumberOfBytes )
      {
        goto LABEL_29;
      }
      v11 = Flags & 1;
    }
    v35 = 0LL;
    goto LABEL_19;
  }
LABEL_29:
  if ( v38 )
  {
    MiReleasePtes((__int64)&qword_140C69A00, v38, v9);
  }
  *v39 += v33;
  return v12;
}
