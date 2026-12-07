/*
 * XREFs of IppFindOrCreateLocalAddress
 * Callers:
 *     IppCommitSetAllLocalAddressParameters
 *     IppCreateBroadcastAddressForRoute
 *     IppCreateLocalTemporaryAddress
 *     Ipv4pAddLinkLayerSuffixAddresses
 *     Ipv4pAddressInterface
 *     Ipv6pAddLinkLayerSuffixAddresses
 *     Ipv6pAddressInterface
 *     Ipv6pCreatePublicAddress
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock
 * Callees:
 *     _guard_dispatch_icall_nop
 *     CarAcquireCacheAwareReference
 *     IppAddAutoConfiguredRoutesForAddress
 *     IppCleanupLocalAddress
 *     IppCreateLocalAddress
 *     IppFindAdaptiveTableEntry
 *     IppGetAddressEntrySize
 *     IppGetAddressSet
 *     IppInsertAdaptiveTableEntry
 *     IppNotifyAddressChange
 *     IppRestartDad
 *     McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer
 */

__int64 __fastcall IppFindOrCreateLocalAddress(
        __int64 a1,
        char *a2,
        int a3,
        unsigned int *a4,
        char a5,
        int a6,
        int a7,
        int a8,
        char a9,
        __int64 a10,
        char a11,
        PVOID P,
        char **a13)
{
  int AddressEntrySize; // eax
  unsigned int v18; // r8d
  __int64 v19; // r10
  char *AdaptiveTableEntry; // rax
  char *v21; // rbx
  char *LocalAddress; // rax
  __int64 (__fastcall *v23)(unsigned int *, char *); // rax
  int *v24; // r14
  char v25; // al
  int v26; // ebp
  __int64 v27; // rcx
  _OWORD *ErrorLogEntry; // rax
  void (__fastcall *v30)(unsigned int *, char *); // rax
  _DWORD *v31; // r9
  __int64 v32; // r8
  int SearchResult; // [rsp+28h] [rbp-90h]
  unsigned int v34; // [rsp+70h] [rbp-48h]
  _BYTE NodeOrParent[12]; // [rsp+74h] [rbp-44h] BYREF
  __int64 AddressSet; // [rsp+80h] [rbp-38h]
  TABLE_SEARCH_RESULT v37; // [rsp+C0h] [rbp+8h] BYREF

  *(_QWORD *)&NodeOrParent[4] = 0LL;
  v37 = TableEmptyTree;
  v34 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
  AddressSet = IppGetAddressSet((__int64)a4, a3);
  AddressEntrySize = IppGetAddressEntrySize(a3);
  *(_QWORD *)NodeOrParent = (unsigned int)(AddressEntrySize - 72);
  AdaptiveTableEntry = IppFindAdaptiveTableEntry(v19, a2, AddressEntrySize - 72, v18, (PVOID *)&NodeOrParent[4], &v37);
  if ( AdaptiveTableEntry )
  {
    v21 = AdaptiveTableEntry - 72;
    CarAcquireCacheAwareReference(*((_QWORD *)AdaptiveTableEntry - 5), 1);
    goto LABEL_16;
  }
  v21 = (char *)P;
  if ( P )
  {
LABEL_7:
    v23 = *(__int64 (__fastcall **)(unsigned int *, char *))(a1 + 128);
    if ( v23 )
    {
      v26 = v23(a4, a2);
      if ( v26 < 0 )
      {
LABEL_31:
        if ( (unk_1C0222705 & 1) != 0 )
        {
          v31 = *(_DWORD **)a4;
          v32 = *(_QWORD *)(*(_QWORD *)a4 + 40LL);
          if ( (int *)v32 == &Ipv4Global )
          {
            if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (a4[103] & 2) != 0) )
            {
              McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
                MICROSOFT_TCPIP_PROVIDER_Context,
                &IP_ADDRESS_DELETED_V1,
                v32,
                a4[2],
                *(const char **)(v32 + 8),
                SearchResult,
                0,
                0LL,
                0,
                ***((_DWORD ***)v21 + 2),
                0LL,
                4,
                *v31);
            }
          }
          else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (a4[103] & 2) != 0) )
          {
            McTemplateK0qsqqbr3qqbr5qq_EtwWriteTransfer(
              MICROSOFT_TCPIP_PROVIDER_Context,
              &IP_ADDRESS_DELETED_V1,
              v32,
              a4[2],
              *(const char **)(v32 + 8),
              SearchResult,
              0,
              0LL,
              *(unsigned __int16 *)(*(_QWORD *)(v32 + 16) + 6LL),
              0,
              **((_QWORD **)v21 + 2),
              6,
              *v31);
          }
        }
        IppCleanupLocalAddress(v21);
        return (unsigned int)v26;
      }
    }
    v24 = (int *)(v21 + 104);
    *((_WORD *)v21 + 28) = *((_WORD *)v21 + 28) & 0xFFF7 | (8 * (a9 & 1));
    if ( a3 != 1 || *v24 >= 3 )
    {
      v25 = *((_BYTE *)a4 + 410);
      if ( (v25 & 2) == 0 || (v25 & 1) != 0 )
      {
        v26 = IppAddAutoConfiguredRoutesForAddress((__int64)v21, a11);
        if ( v26 < 0 )
        {
          v30 = *(void (__fastcall **)(unsigned int *, char *))(a1 + 136);
          if ( v30 )
          {
            v30(a4, a2);
          }
          goto LABEL_31;
        }
      }
    }
    CarAcquireCacheAwareReference(*((_QWORD *)v21 + 4), 1);
    v27 = AddressSet;
    *((_QWORD *)v21 + 8) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    IppInsertAdaptiveTableEntry(v27, (_QWORD *)v21 + 9, *(int *)NodeOrParent, v34, *(__int64 *)&NodeOrParent[4], v37);
    if ( a3 == 1 )
    {
      IppNotifyAddressChange((__int64)v21, 1, 0);
      if ( *v24 >= 3 )
      {
        ++*(_DWORD *)(*((_QWORD *)v21 + 1) + 600LL);
      }
      IppRestartDad((__int64)v21, 0);
    }
LABEL_16:
    *a13 = v21;
    return 0LL;
  }
  if ( a5 == 68 && a4[130] >= 0x64 )
  {
    return 3221225626LL;
  }
  LocalAddress = (char *)IppCreateLocalAddress(a1, a2, a3, a4, a5, a6, a7, a8, a10, 1, 0);
  v21 = LocalAddress;
  if ( LocalAddress )
  {
    if ( *(_BYTE *)(a1 + 19722) )
    {
      if ( LocalAddress[60] == 68 && ++a4[130] == 100 )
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
