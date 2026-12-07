/*
 * XREFs of IppCreateLocalAddress
 * Callers:
 *     IppDispatchReceivePacketHelper
 *     IppFindOrCreateLocalAddress
 *     IppFindOrCreateLocalEphemeralAddressUnderLock
 *     IppFindOrCreateLocalMulticastAddressUnderLock
 *     IppFindOrCreateLocalUnspecifiedAddress
 *     IppFindOrSpoofLocalAddressForRawSend
 *     IppFragmentPackets
 *     IppHandleNeighborSolicitation
 *     IppValidateSetAllLocalAddressParameters
 * Callees:
 *     CarAcquireCacheAwareReference
 *     CarAllocateCacheAwareReference
 *     CarDisableCacheAwareReference
 *     IppDereferenceLocalAddressIdentifier
 *     IppFindOrCreateLocalAddressIdentifier
 *     IppGetAddressEntrySize
 *     IppGetScopeId
 *     IppTraceAddressLifetimes
 *     IppTraceDadStateChangeEvent
 *     McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 */

_DWORD *__fastcall IppCreateLocalAddress(
        __int64 a1,
        const void *a2,
        int a3,
        unsigned int *a4,
        char a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        char a10,
        char a11)
{
  int v15; // r8d
  __int64 AddressEntrySize; // r15
  ULONG v17; // r8d
  SIZE_T v18; // rdx
  _DWORD *Pool2; // rdi
  __int64 v20; // r8
  int ScopeId; // eax
  _QWORD *LocalAddressIdentifier; // rax
  __int64 v23; // rcx
  _DWORD *CacheAwareReference; // rax
  _DWORD *v25; // r9
  __int64 v26; // r10
  char v28; // r9
  char v29; // al
  __int64 v30; // rdx
  unsigned __int64 v31; // rbx
  __int64 v32; // r9
  const wchar_t *v33; // r9
  int v34; // [rsp+28h] [rbp-70h]
  int v35; // [rsp+30h] [rbp-68h]
  int v36; // [rsp+38h] [rbp-60h]

  AddressEntrySize = (unsigned int)IppGetAddressEntrySize(a3);
  if ( v15 != 1 )
  {
    if ( v15 != 2 )
    {
      if ( v15 == 3 )
      {
        v17 = 1634546761;
        if ( *(_WORD *)(a1 + 28) != 2 )
        {
          v17 = 1634547273;
        }
        v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 224LL;
        goto LABEL_7;
      }
      if ( v15 == 4 )
      {
        v17 = 1633825865;
        v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 104LL;
        goto LABEL_7;
      }
    }
    v17 = 1633760841;
    v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 104LL;
    goto LABEL_7;
  }
  v17 = 1635071049;
  if ( *(_WORD *)(a1 + 28) != 2 )
  {
    v17 = 1635071561;
  }
  v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 240LL;
LABEL_7:
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v18, v17);
  if ( !Pool2 )
  {
    if ( unk_1C0222703 >= 0 )
    {
      return 0LL;
    }
    v33 = L"local address (IPNG)";
LABEL_47:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v20, v33);
    return 0LL;
  }
  ScopeId = IppGetScopeId(a4, (__int64)a2);
  LocalAddressIdentifier = IppFindOrCreateLocalAddressIdentifier(*(_QWORD *)a4, a2, ScopeId);
  *((_QWORD *)Pool2 + 2) = LocalAddressIdentifier;
  if ( !LocalAddressIdentifier )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( unk_1C0222703 >= 0 )
    {
      return 0LL;
    }
    v33 = L"local address identifier (IPNG)";
    goto LABEL_47;
  }
  CacheAwareReference = CarAllocateCacheAwareReference(v23, 0x72637049u);
  *((_QWORD *)Pool2 + 4) = CacheAwareReference;
  if ( !CacheAwareReference )
  {
    IppDereferenceLocalAddressIdentifier(*(_QWORD *)a4, *((_QWORD *)Pool2 + 2));
    ExFreePoolWithTag(Pool2, 0);
    if ( unk_1C0222703 < 0 )
    {
      v33 = L"CAR object for local address (IPNG)";
      goto LABEL_47;
    }
    return 0LL;
  }
  *((_QWORD *)Pool2 + 1) = a4;
  _InterlockedAdd((volatile signed __int32 *)a4 + 38, 1u);
  memmove((char *)Pool2 + AddressEntrySize, a2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
  *((_BYTE *)Pool2 + 60) = a5;
  LOBYTE(a2) = 4;
  *((_QWORD *)Pool2 + 10) = Pool2 + 18;
  *((_QWORD *)Pool2 + 9) = Pool2 + 18;
  *Pool2 = 1634496585;
  Pool2[1] = 1;
  Pool2[6] = a3;
  if ( a3 == 1 )
  {
    *((_BYTE *)Pool2 + 138) = a11;
    if ( a11
      || *((_BYTE *)Pool2 + 60) == 51
      || *(_DWORD *)(a1 + 24) == 41 && (unsigned int)(((int)(Pool2[15] << 28) >> 28) - 4) <= 1 )
    {
      Pool2[26] = 4;
      v28 = 2;
      v29 = 4;
    }
    else if ( (*(_BYTE *)(*((_QWORD *)Pool2 + 1) + 408LL) & 1) != 0 )
    {
      v29 = 3;
      Pool2[26] = 3;
      v28 = 6;
    }
    else
    {
      Pool2[26] = 1;
      v28 = 1;
      v29 = 1;
    }
    IppTraceDadStateChangeEvent((__int64)Pool2, 0, v29, v28);
    v30 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *((_OWORD *)Pool2 + 7) = 0LL;
    *((_QWORD *)Pool2 + 16) = 0LL;
    v31 = (v30 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v30) >> 1)) >> 8;
    RtlInitializeTimerWheelEntry(0LL, (__int64)(Pool2 + 28), 0LL, 0LL);
    *((_OWORD *)Pool2 + 9) = 0LL;
    *((_QWORD *)Pool2 + 20) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, (__int64)(Pool2 + 36), 0LL, 0LL);
    Pool2[43] = a7;
    Pool2[44] = a6;
    Pool2[47] = a8;
    Pool2[46] = v31;
    Pool2[45] = v31;
    IppTraceAddressLifetimes(v31, (__int64)Pool2, 0, 0, 0);
    if ( a5 == 69 )
    {
      CarAcquireCacheAwareReference(*(_QWORD *)(a9 + 32), 1);
      *((_QWORD *)Pool2 + 24) = v32;
      memmove(
        Pool2 + 51,
        (const void *)(v32 + 204),
        *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 40LL) + 16LL) + 6LL));
    }
  }
  else if ( a3 == 3 )
  {
    *((_QWORD *)Pool2 + 14) = Pool2 + 26;
    *((_QWORD *)Pool2 + 13) = Pool2 + 26;
    *(_OWORD *)(Pool2 + 34) = 0LL;
    *((_QWORD *)Pool2 + 19) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, (__int64)(Pool2 + 34), 0LL, 0LL);
    *((_OWORD *)Pool2 + 10) = 0LL;
    *((_QWORD *)Pool2 + 22) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, (__int64)(Pool2 + 40), 0LL, 0LL);
    *(_OWORD *)(Pool2 + 46) = 0LL;
    *((_QWORD *)Pool2 + 25) = 0LL;
    RtlInitializeTimerWheelEntry(0LL, (__int64)(Pool2 + 46), 0LL, 0LL);
    *((_BYTE *)Pool2 + 220) = 0;
  }
  if ( !a10 )
  {
    CarAcquireCacheAwareReference(*((_QWORD *)Pool2 + 4), 1);
    CarDisableCacheAwareReference(*((_QWORD *)Pool2 + 4));
  }
  if ( unk_1C0222704 < 0 )
  {
    v25 = *(_DWORD **)a4;
    v26 = *(_QWORD *)(*(_QWORD *)a4 + 40LL);
    if ( (int *)v26 == &Ipv4Global )
    {
      if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (a4[103] & 2) != 0) )
      {
        McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer(
          MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)((int)(Pool2[15] << 28) >> 28),
          (unsigned int)((int)(Pool2[15] << 24) >> 28),
          a4[2],
          *(const char **)(v26 + 8),
          v34,
          v35,
          v36,
          0,
          ***((_DWORD ***)Pool2 + 2),
          0LL,
          4,
          *v25,
          (int)(Pool2[15] << 24) >> 28,
          (int)(Pool2[15] << 28) >> 28);
      }
    }
    else if ( dword_1C021B774 && (!TcpipTraceFiltersExist || (a4[103] & 2) != 0) )
    {
      if ( *((_BYTE *)Pool2 + 60) != 21 )
      {
        LODWORD(a2) = (int)(Pool2[15] << 24) >> 28;
      }
      McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        *((_QWORD *)Pool2 + 2),
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
        a4[2],
        *(const char **)(v26 + 8),
        v34,
        v35,
        v36,
        *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL),
        0,
        **((_QWORD **)Pool2 + 2),
        6,
        *v25,
        (char)a2,
        (int)(Pool2[15] << 28) >> 28);
    }
  }
  return Pool2;
}
