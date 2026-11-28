/*
 * XREFs of IppCreateLocalAddress @ 0x1C008E1B8
 * Callers:
 *     IppHandleNeighborSolicitation @ 0x1C0003F9C (IppHandleNeighborSolicitation.c)
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0035160 (IppDispatchReceivePacketHelper.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C008D294 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C009A38C (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00AA3A0 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00AE3F0 (IppValidateSetAllLocalAddressParameters.c)
 *     IppFindOrSpoofLocalAddressForRawSend @ 0x1C017A2C8 (IppFindOrSpoofLocalAddressForRawSend.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C017E128 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 * Callees:
 *     IppGetScopeId @ 0x1C0067678 (IppGetScopeId.c)
 *     IppGetAddressEntrySize @ 0x1C006F5A0 (IppGetAddressEntrySize.c)
 *     CarAcquireCacheAwareReference @ 0x1C006F84C (CarAcquireCacheAwareReference.c)
 *     McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer @ 0x1C008E66C (McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer.c)
 *     CarAllocateCacheAwareReference @ 0x1C008E82C (CarAllocateCacheAwareReference.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C008E97C (IppFindOrCreateLocalAddressIdentifier.c)
 *     CarDisableCacheAwareReference @ 0x1C008EAC0 (CarDisableCacheAwareReference.c)
 *     IppDereferenceLocalAddressIdentifier @ 0x1C00A7018 (IppDereferenceLocalAddressIdentifier.c)
 *     IppTraceDadStateChangeEvent @ 0x1C00AA110 (IppTraceDadStateChangeEvent.c)
 *     IppTraceAddressLifetimes @ 0x1C00AE3A4 (IppTraceAddressLifetimes.c)
 *     memmove @ 0x1C00C9240 (memmove.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

_DWORD *__fastcall IppCreateLocalAddress(
        __int64 a1,
        const void *a2,
        int a3,
        volatile signed __int32 *a4,
        char a5,
        int a6,
        int a7,
        int a8,
        __int64 a9,
        char a10,
        char a11)
{
  int v15; // r8d
  __int64 AddressEntrySize; // r12
  __int64 v17; // r8
  __int64 v18; // rdx
  _DWORD *Pool2; // rdi
  __int64 v20; // r8
  unsigned int ScopeId; // eax
  __int64 LocalAddressIdentifier; // rax
  __int64 v23; // rcx
  __int64 CacheAwareReference; // rax
  __int64 v25; // r10
  int v26; // r8d
  int v27; // edx
  unsigned int v29; // eax
  __int64 v30; // rdx
  unsigned __int64 v31; // rbx
  __int64 v32; // r10
  const wchar_t *v33; // r9

  AddressEntrySize = (unsigned int)IppGetAddressEntrySize(a3);
  if ( v15 == 1 )
  {
    v17 = 1635071049LL;
    if ( *(_WORD *)(a1 + 28) != 2 )
      v17 = 1635071561LL;
    v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 216LL;
  }
  else if ( v15 == 3 )
  {
    v17 = 1634546761LL;
    if ( *(_WORD *)(a1 + 28) != 2 )
      v17 = 1634547273LL;
    v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 224LL;
  }
  else
  {
    if ( v15 == 4 )
      v17 = 1633825865LL;
    else
      v17 = 1633760841LL;
    v18 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL) + 104LL;
  }
  Pool2 = (_DWORD *)ExAllocatePool2(64LL, v18, v17);
  if ( !Pool2 )
  {
    if ( byte_1C0219083 >= 0 )
      return 0LL;
    v33 = L"local address (IPNG)";
LABEL_46:
    McTemplateK0z_EtwWriteTransfer(&MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v20, v33);
    return 0LL;
  }
  ScopeId = IppGetScopeId((__int64)a4, (__int64)a2);
  LocalAddressIdentifier = IppFindOrCreateLocalAddressIdentifier(*(_QWORD *)a4, a2, ScopeId);
  *((_QWORD *)Pool2 + 2) = LocalAddressIdentifier;
  if ( !LocalAddressIdentifier )
  {
    ExFreePoolWithTag(Pool2, 0);
    if ( byte_1C0219083 >= 0 )
      return 0LL;
    v33 = L"local address identifier (IPNG)";
    goto LABEL_46;
  }
  CacheAwareReference = CarAllocateCacheAwareReference(v23, 1919119433LL);
  *((_QWORD *)Pool2 + 4) = CacheAwareReference;
  if ( CacheAwareReference )
  {
    *((_QWORD *)Pool2 + 1) = a4;
    _InterlockedIncrement(a4 + 38);
    memmove((char *)Pool2 + AddressEntrySize, a2, *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL));
    *((_BYTE *)Pool2 + 60) = a5;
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
        v29 = 4;
      }
      else if ( (*(_BYTE *)(*((_QWORD *)Pool2 + 1) + 408LL) & 1) != 0 )
      {
        v29 = 3;
        Pool2[26] = 3;
      }
      else
      {
        v29 = 1;
        Pool2[26] = 1;
      }
      IppTraceDadStateChangeEvent(Pool2, 0LL, v29);
      v30 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v31 = v30 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v30) >> 1);
      *((_OWORD *)Pool2 + 7) = 0LL;
      *((_QWORD *)Pool2 + 16) = 0LL;
      v31 >>= 8;
      RtlInitializeTimerWheelEntry(0LL, Pool2 + 28, 0LL, 0LL);
      Pool2[36] = a7;
      Pool2[37] = a6;
      Pool2[40] = a8;
      Pool2[39] = v31;
      Pool2[38] = v31;
      IppTraceAddressLifetimes(v31, (_DWORD)Pool2, 0, 0, 0);
      if ( a5 == 69 )
      {
        CarAcquireCacheAwareReference(*(_QWORD *)(a9 + 32), 1);
        *((_QWORD *)Pool2 + 21) = v32;
        memmove(
          Pool2 + 45,
          (const void *)(v32 + 180),
          *(unsigned __int16 *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)a4 + 40LL) + 16LL) + 6LL));
      }
    }
    else if ( a3 == 3 )
    {
      *((_QWORD *)Pool2 + 14) = Pool2 + 26;
      *((_QWORD *)Pool2 + 13) = Pool2 + 26;
      *(_OWORD *)(Pool2 + 34) = 0LL;
      *((_QWORD *)Pool2 + 19) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, Pool2 + 34, 0LL, 0LL);
      *((_OWORD *)Pool2 + 10) = 0LL;
      *((_QWORD *)Pool2 + 22) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, Pool2 + 40, 0LL, 0LL);
      *(_OWORD *)(Pool2 + 46) = 0LL;
      *((_QWORD *)Pool2 + 25) = 0LL;
      RtlInitializeTimerWheelEntry(0LL, Pool2 + 46, 0LL, 0LL);
      *((_BYTE *)Pool2 + 220) = 0;
    }
    if ( !a10 )
    {
      CarAcquireCacheAwareReference(*((_QWORD *)Pool2 + 4), 1);
      CarDisableCacheAwareReference(*((_QWORD *)Pool2 + 4));
    }
    if ( byte_1C0219084 >= 0 )
      return Pool2;
    v25 = *(_QWORD *)(*(_QWORD *)a4 + 40LL);
    if ( (int *)v25 == &Ipv4Global )
    {
      if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (a4[103] & 2) == 0 )
        return Pool2;
      v27 = (int)(Pool2[15] << 28) >> 28;
      v26 = (int)(Pool2[15] << 24) >> 28;
    }
    else
    {
      if ( !dword_1C02117B4 || TcpipTraceFiltersExist && (a4[103] & 2) == 0 )
        return Pool2;
      v26 = (int)(Pool2[15] << 28) >> 28;
      v27 = *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 6LL);
    }
    McTemplateK0qsqqbr3qqbr5qqqq_EtwWriteTransfer(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      v27,
      v26,
      *((_DWORD *)a4 + 2),
      *(_QWORD *)(v25 + 8));
    return Pool2;
  }
  IppDereferenceLocalAddressIdentifier(*(_QWORD *)a4, *((_QWORD *)Pool2 + 2));
  ExFreePoolWithTag(Pool2, 0);
  if ( byte_1C0219083 < 0 )
  {
    v33 = L"CAR object for local address (IPNG)";
    goto LABEL_46;
  }
  return 0LL;
}
