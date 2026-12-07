/*
 * XREFs of NtfsInitializeDaxVcb
 * Callers:
 *     NtfsUpdateVcbFromGptAttributes
 * Callees:
 *     __security_check_cookie
 *     FsLibGetAddressRangesForSingleVolumeExtent
 *     McTemplateU0pd_EtwWriteTransfer
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsInitializeDaxVcb(__int64 a1, __int64 a2)
{
  PVOID PoolWithTag; // r14
  char *v5; // rbx
  __int64 v6; // rcx
  PVOID v7; // rax
  signed __int32 NonVolatileToken; // eax
  __int64 v9; // rcx
  signed int AddressRangesForSingleVolumeExtent; // [rsp+40h] [rbp-58h]
  __int64 v11[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v12; // [rsp+60h] [rbp-38h]

  *(_OWORD *)v11 = 0LL;
  v12 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x48uLL, 'sFtN');
  LODWORD(v11[0]) = 1;
  AddressRangesForSingleVolumeExtent = FsLibGetAddressRangesForSingleVolumeExtent(
                                         *(PDEVICE_OBJECT *)(a2 + 224),
                                         0LL,
                                         4096LL,
                                         0,
                                         (__int64)PoolWithTag,
                                         0x48u,
                                         v11,
                                         0x18u);
  if ( AddressRangesForSingleVolumeExtent < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)AddressRangesForSingleVolumeExtent < 0xFFFFFFED
      && AddressRangesForSingleVolumeExtent != -1073741802
      && AddressRangesForSingleVolumeExtent != -1073741807
      && (unsigned int)(AddressRangesForSingleVolumeExtent + 2147483643) > 1
      && AddressRangesForSingleVolumeExtent != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, AddressRangesForSingleVolumeExtent, 0x2203F4u);
    }
    NtfsRaiseStatusInternal(a1, AddressRangesForSingleVolumeExtent, 0LL, 0LL, 2229236LL);
  }
  if ( HIDWORD(v11[0]) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000049A, 0x220401u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000049A, 0LL, 0LL, 2229249LL);
  }
  v5 = (char *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x30uLL, 'sFtN');
  *(_OWORD *)v5 = 0LL;
  *((_OWORD *)v5 + 1) = 0LL;
  *((_OWORD *)v5 + 2) = 0LL;
  v6 = v11[1] << 12;
  *((_QWORD *)v5 + 3) = v11[1] << 12;
  *(_QWORD *)(a2 + 552) = v6;
  v7 = MmMapIoSpaceEx(*(PHYSICAL_ADDRESS *)(v5 + 24), 0x1000uLL, 4u);
  if ( !v7 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000009A, 0x220412u);
    }
    NtfsRaiseStatusInternal(a1, 0xC000009A, 0LL, 0LL, 2229266LL);
  }
  NonVolatileToken = RtlGetNonVolatileToken(v7, 0x1000uLL, (PVOID *)v5 + 4);
  if ( NonVolatileToken < 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x1000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v9, &strucsup_c1058, a2, NonVolatileToken);
    }
    *((_QWORD *)v5 + 4) = -1LL;
  }
  KeInitializeEvent((PRKEVENT)v5, NotificationEvent, 1u);
  *(_QWORD *)(a2 + 10752) = v5;
  ExFreePoolWithTag(PoolWithTag, 0);
}
