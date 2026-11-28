/*
 * XREFs of IppFindOrCreateLocalAddress @ 0x1C009A38C
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0007300 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C009D46C (IppCreateLocalTemporaryAddress.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C009D6A0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pAddressInterface @ 0x1C00A0E80 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C00A1290 (Ipv4pAddressInterface.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C00A6C28 (IppCreateBroadcastAddressForRoute.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00AE090 (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv6pCreatePublicAddress @ 0x1C00C8AA0 (Ipv6pCreatePublicAddress.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C01A3FF0 (Ipv4pAddLinkLayerSuffixAddresses.c)
 * Callees:
 *     IppGetAddressEntrySize @ 0x1C006F5A0 (IppGetAddressEntrySize.c)
 *     IppFindAdaptiveTableEntry @ 0x1C006F5D4 (IppFindAdaptiveTableEntry.c)
 *     IppGetAddressSet @ 0x1C006F66C (IppGetAddressSet.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C008E13C (IppInsertAdaptiveTableEntry.c)
 *     IppCreateLocalAddress @ 0x1C008E1B8 (IppCreateLocalAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C009A5FC (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppNotifyAddressChange @ 0x1C009B85C (IppNotifyAddressChange.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C009B9EC (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppRestartDad @ 0x1C009BB74 (IppRestartDad.c)
 *     IppCleanupLocalAddress @ 0x1C00A6F70 (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C9210 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        __int64 a1,
        char *a2,
        int a3,
        volatile signed __int32 *a4,
        char a5,
        int a6,
        int a7,
        int a8,
        char a9,
        __int64 a10,
        char a11,
        PVOID *P,
        PVOID **a13)
{
  unsigned int v17; // r13d
  int v18; // r8d
  __int64 v19; // r10
  PRTL_AVL_TABLE AdaptiveTableEntry; // rax
  PVOID *p_OrderedPointer; // rbx
  PVOID *LocalAddress; // rax
  __int64 (__fastcall *v23)(volatile signed __int32 *, char *); // rax
  __int64 v24; // rdx
  char v25; // al
  int v26; // ebp
  __int64 v27; // rcx
  _OWORD *ErrorLogEntry; // rax
  void (__fastcall *v30)(volatile signed __int32 *, char *); // rax
  __int64 v31; // r8
  int v32; // [rsp+70h] [rbp-48h]
  __int64 v33; // [rsp+78h] [rbp-40h] BYREF
  __int64 AddressSet; // [rsp+80h] [rbp-38h]
  unsigned int v35; // [rsp+C0h] [rbp+8h] BYREF

  v33 = 0LL;
  v35 = 0;
  v17 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  AddressSet = IppGetAddressSet((__int64)a4, a3);
  v32 = IppGetAddressEntrySize(v18) - 72;
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v19, a2, v32, v17, (PVOID *)&v33, (TABLE_SEARCH_RESULT *)&v35);
  if ( AdaptiveTableEntry )
  {
    p_OrderedPointer = &AdaptiveTableEntry[-1].OrderedPointer;
    CarAcquireCacheAwareReference(*(_QWORD *)&AdaptiveTableEntry[-1].DeleteCount, 1);
    goto LABEL_16;
  }
  p_OrderedPointer = P;
  if ( P )
  {
LABEL_7:
    v23 = *(__int64 (__fastcall **)(volatile signed __int32 *, char *))(a1 + 128);
    if ( v23 )
    {
      v26 = v23(a4, a2);
      if ( v26 < 0 )
        goto LABEL_31;
    }
    v24 = 65527LL;
    *((_WORD *)p_OrderedPointer + 28) = (_WORD)p_OrderedPointer[7] & 0xFFF7 | (8 * (a9 & 1));
    if ( a3 != 1 || *((int *)p_OrderedPointer + 26) >= 3 )
    {
      v25 = *((_BYTE *)a4 + 410);
      if ( (v25 & 2) == 0 || (v25 & 1) != 0 )
      {
        LOBYTE(v24) = a11;
        v26 = IppAddAutoConfiguredRoutesForAddress(p_OrderedPointer, v24);
        if ( v26 < 0 )
        {
          v30 = *(void (__fastcall **)(volatile signed __int32 *, char *))(a1 + 136);
          if ( v30 )
            v30(a4, a2);
LABEL_31:
          if ( (byte_1C0219085 & 1) != 0 )
          {
            v31 = *(_QWORD *)(*(_QWORD *)a4 + 40LL);
            if ( (int *)v31 == &Ipv4Global )
            {
              if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (a4[103] & 2) == 0 )
                goto LABEL_41;
            }
            else if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (a4[103] & 2) == 0 )
            {
              goto LABEL_41;
            }
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
              (unsigned int)&IP_ADDRESS_DELETED,
              v31,
              *((_DWORD *)a4 + 2),
              *(_QWORD *)(v31 + 8));
          }
LABEL_41:
          IppCleanupLocalAddress(p_OrderedPointer);
          return (unsigned int)v26;
        }
      }
    }
    CarAcquireCacheAwareReference((__int64)p_OrderedPointer[4], 1);
    v27 = AddressSet;
    p_OrderedPointer[8] = (PVOID)MEMORY[0xFFFFF78000000014];
    IppInsertAdaptiveTableEntry(v27, p_OrderedPointer + 9, v32, v17, v33, v35);
    if ( a3 == 1 )
    {
      IppNotifyAddressChange(p_OrderedPointer, 1LL, 0LL);
      if ( *((int *)p_OrderedPointer + 26) >= 3 )
        ++*((_DWORD *)p_OrderedPointer[1] + 150);
      IppRestartDad(p_OrderedPointer, 0LL);
    }
LABEL_16:
    *a13 = p_OrderedPointer;
    return 0LL;
  }
  if ( a5 == 68 && *((_DWORD *)a4 + 130) >= 0x64u )
    return 3221225626LL;
  LocalAddress = (PVOID *)IppCreateLocalAddress(a1, a2, a3, a4, a5, a6, a7, a8, a10, 1, 0);
  p_OrderedPointer = LocalAddress;
  if ( LocalAddress )
  {
    if ( *(_BYTE *)(a1 + 19722) )
    {
      if ( *((_BYTE *)LocalAddress + 60) == 68 && ++*((_DWORD *)a4 + 130) == 100 )
      {
        ErrorLogEntry = IoAllocateErrorLogEntry(IppDeviceObject, 0x30u);
        if ( ErrorLogEntry )
        {
          *ErrorLogEntry = 0LL;
          ErrorLogEntry[1] = 0LL;
          ErrorLogEntry[2] = 0LL;
          *((_DWORD *)ErrorLogEntry + 3) = -2147479444;
          IoWriteErrorLogEntry(ErrorLogEntry);
        }
      }
    }
    goto LABEL_7;
  }
  return (unsigned int)-1073741670;
}
