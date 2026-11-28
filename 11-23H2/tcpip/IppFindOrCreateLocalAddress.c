/*
 * XREFs of IppFindOrCreateLocalAddress @ 0x1C0091CC8
 * Callers:
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0019874 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv6pAddressInterface @ 0x1C0095180 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C0095590 (Ipv4pAddressInterface.c)
 *     IppCreateLocalTemporaryAddress @ 0x1C0096CB0 (IppCreateLocalTemporaryAddress.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0096EB0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     IppCreateBroadcastAddressForRoute @ 0x1C0099F34 (IppCreateBroadcastAddressForRoute.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00AB620 (IppCommitSetAllLocalAddressParameters.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00D0CE0 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pCreatePublicAddress @ 0x1C00D45E0 (Ipv6pCreatePublicAddress.c)
 * Callees:
 *     IppGetAddressSet @ 0x1C004D33C (IppGetAddressSet.c)
 *     CarAcquireCacheAwareReference @ 0x1C004D4E0 (CarAcquireCacheAwareReference.c)
 *     IppFindAdaptiveTableEntry @ 0x1C007BCA4 (IppFindAdaptiveTableEntry.c)
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer @ 0x1C0091B90 (McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer.c)
 *     IppCreateLocalAddress @ 0x1C0091F44 (IppCreateLocalAddress.c)
 *     IppGetAddressEntrySize @ 0x1C0092750 (IppGetAddressEntrySize.c)
 *     IppInsertAdaptiveTableEntry @ 0x1C0092998 (IppInsertAdaptiveTableEntry.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0092A98 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppNotifyAddressChange @ 0x1C0093CCC (IppNotifyAddressChange.c)
 *     IppRestartDad @ 0x1C0093E5C (IppRestartDad.c)
 *     IppCleanupLocalAddress @ 0x1C00A018C (IppCleanupLocalAddress.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4DD0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        char a5,
        int a6,
        int a7,
        int a8,
        char a9,
        __int64 a10,
        char a11,
        PVOID P,
        _QWORD *a13)
{
  int AddressEntrySize; // eax
  unsigned int v18; // r8d
  __int64 v19; // r10
  __int64 AdaptiveTableEntry; // rax
  char *v21; // rbx
  __int64 LocalAddress; // rax
  __int64 (__fastcall *v23)(__int64, __int64); // rax
  int *v24; // r14
  __int64 v25; // rdx
  char v26; // al
  int v27; // ebp
  __int64 v28; // rcx
  _OWORD *ErrorLogEntry; // rax
  void (__fastcall *v31)(__int64, __int64); // rax
  _DWORD *v32; // r9
  __int64 v33; // r8
  int NodeOrParent; // [rsp+20h] [rbp-98h]
  TABLE_SEARCH_RESULT *SearchResult; // [rsp+28h] [rbp-90h]
  int v36; // [rsp+30h] [rbp-88h]
  int v37; // [rsp+38h] [rbp-80h]
  __int64 v38; // [rsp+40h] [rbp-78h]
  char v39; // [rsp+48h] [rbp-70h]
  char v40; // [rsp+50h] [rbp-68h]
  unsigned int v41; // [rsp+70h] [rbp-48h]
  _BYTE v42[12]; // [rsp+74h] [rbp-44h] BYREF
  __int64 AddressSet; // [rsp+80h] [rbp-38h]
  TABLE_SEARCH_RESULT v44; // [rsp+C0h] [rbp+8h] BYREF

  *(_QWORD *)&v42[4] = 0LL;
  v44 = TableEmptyTree;
  v41 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  AddressSet = IppGetAddressSet(a4, a3);
  AddressEntrySize = IppGetAddressEntrySize(a3);
  *(_QWORD *)v42 = (unsigned int)(AddressEntrySize - 72);
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v19, a2, AddressEntrySize - 72, v18, (PVOID *)&v42[4], &v44);
  if ( AdaptiveTableEntry )
  {
    v21 = (char *)(AdaptiveTableEntry - 72);
    CarAcquireCacheAwareReference(*(_QWORD *)(AdaptiveTableEntry - 72 + 32), 1);
    goto LABEL_16;
  }
  v21 = (char *)P;
  if ( P )
  {
LABEL_7:
    v23 = *(__int64 (__fastcall **)(__int64, __int64))(a1 + 128);
    if ( v23 )
    {
      v27 = v23(a4, a2);
      if ( v27 < 0 )
      {
LABEL_31:
        if ( (byte_1C0222705 & 1) != 0 )
        {
          v32 = *(_DWORD **)a4;
          v33 = *(_QWORD *)(*(_QWORD *)a4 + 40LL);
          if ( (int *)v33 == &Ipv4Global )
          {
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 412) & 2) != 0) )
              McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
                (__int64)&IP_ADDRESS_DELETED_V1,
                v33,
                *(_DWORD *)(a4 + 8),
                *(const char **)(v33 + 8),
                (__int64)SearchResult,
                0,
                0LL,
                0,
                ***((_DWORD ***)v21 + 2),
                0LL,
                4,
                *v32);
          }
          else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (*(_BYTE *)(a4 + 412) & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              (__int64)&MICROSOFT_TCPIP_PROVIDER_Context,
              (__int64)&IP_ADDRESS_DELETED_V1,
              v33,
              *(_DWORD *)(a4 + 8),
              *(const char **)(v33 + 8),
              (__int64)SearchResult,
              0,
              0LL,
              *(unsigned __int16 *)(*(_QWORD *)(v33 + 16) + 6LL),
              0,
              **((_QWORD **)v21 + 2),
              6,
              *v32);
          }
        }
        IppCleanupLocalAddress(v21);
        return (unsigned int)v27;
      }
    }
    v24 = (int *)(v21 + 104);
    v25 = 65527LL;
    *((_WORD *)v21 + 28) = *((_WORD *)v21 + 28) & 0xFFF7 | (8 * (a9 & 1));
    if ( a3 != 1 || *v24 >= 3 )
    {
      v26 = *(_BYTE *)(a4 + 410);
      if ( (v26 & 2) == 0 || (v26 & 1) != 0 )
      {
        LOBYTE(v25) = a11;
        v27 = IppAddAutoConfiguredRoutesForAddress(v21, v25);
        if ( v27 < 0 )
        {
          v31 = *(void (__fastcall **)(__int64, __int64))(a1 + 136);
          if ( v31 )
            v31(a4, a2);
          goto LABEL_31;
        }
      }
    }
    CarAcquireCacheAwareReference(*((_QWORD *)v21 + 4), 1);
    v28 = AddressSet;
    *((_QWORD *)v21 + 8) = MEMORY[0xFFFFF78000000014];
    IppInsertAdaptiveTableEntry(
      v28,
      v21 + 72,
      *(unsigned int *)v42,
      v41,
      *(_QWORD *)&v42[4],
      v44,
      v36,
      v37,
      v38,
      v39,
      v40);
    if ( a3 == 1 )
    {
      IppNotifyAddressChange(v21, 1LL, 0LL);
      if ( *v24 >= 3 )
        ++*(_DWORD *)(*((_QWORD *)v21 + 1) + 600LL);
      IppRestartDad(v21, 0LL);
    }
LABEL_16:
    *a13 = v21;
    return 0LL;
  }
  if ( a5 == 68 && *(_DWORD *)(a4 + 520) >= 0x64u )
    return 3221225626LL;
  v40 = 0;
  v39 = 1;
  v38 = a10;
  v37 = a8;
  v36 = a7;
  LODWORD(SearchResult) = a6;
  LOBYTE(NodeOrParent) = a5;
  LocalAddress = IppCreateLocalAddress(a1, a2, a3, a4, NodeOrParent);
  v21 = (char *)LocalAddress;
  if ( LocalAddress )
  {
    if ( *(_BYTE *)(a1 + 19722) )
    {
      if ( *(_BYTE *)(LocalAddress + 60) == 68 && ++*(_DWORD *)(a4 + 520) == 100 )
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
