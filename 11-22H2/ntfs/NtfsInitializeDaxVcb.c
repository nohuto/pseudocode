/*
 * XREFs of NtfsInitializeDaxVcb @ 0x1C005ED98
 * Callers:
 *     NtfsUpdateVcbFromGptAttributes @ 0x1C00D0550 (NtfsUpdateVcbFromGptAttributes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     __security_check_cookie @ 0x1C0037290 (__security_check_cookie.c)
 *     McTemplateU0pd_EtwWriteTransfer @ 0x1C004AB8C (McTemplateU0pd_EtwWriteTransfer.c)
 *     FsLibGetAddressRangesForSingleVolumeExtent @ 0x1C02AE1E0 (FsLibGetAddressRangesForSingleVolumeExtent.c)
 */

void __fastcall NtfsInitializeDaxVcb(__int64 a1, _QWORD *a2)
{
  PVOID PoolWithTag; // r14
  PVOID v5; // rbx
  __int64 v6; // rcx
  void *v7; // rax
  signed __int32 NonVolatileToken; // eax
  __int64 v9; // rcx
  int AddressRangesForSingleVolumeExtent; // [rsp+40h] [rbp-58h]
  __int64 v11[2]; // [rsp+50h] [rbp-48h] BYREF
  __int64 v12; // [rsp+60h] [rbp-38h]

  *(_OWORD *)v11 = 0LL;
  v12 = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)528, 0x48uLL, 0x7346744Eu);
  LODWORD(v11[0]) = 1;
  AddressRangesForSingleVolumeExtent = FsLibGetAddressRangesForSingleVolumeExtent(
                                         a2[28],
                                         (__int64)PoolWithTag,
                                         72,
                                         (__int64)v11,
                                         24);
  if ( AddressRangesForSingleVolumeExtent < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)AddressRangesForSingleVolumeExtent < 0xFFFFFFED
      && AddressRangesForSingleVolumeExtent != -1073741802
      && AddressRangesForSingleVolumeExtent != -1073741807
      && (unsigned int)(AddressRangesForSingleVolumeExtent + 2147483643) > 1
      && AddressRangesForSingleVolumeExtent != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, AddressRangesForSingleVolumeExtent, 0x2203F4u);
    }
    NtfsRaiseStatusInternal(a1, AddressRangesForSingleVolumeExtent, 0, 0, 2229236LL);
  }
  if ( HIDWORD(v11[0]) != 1 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x220401u);
    NtfsRaiseStatusInternal(a1, -1073740646, 0, 0, 2229249LL);
  }
  v5 = ExAllocatePoolWithTag((POOL_TYPE)528, 0x30uLL, 0x7346744Eu);
  *(_OWORD *)v5 = 0LL;
  *((_OWORD *)v5 + 1) = 0LL;
  *((_OWORD *)v5 + 2) = 0LL;
  v6 = v11[1] << 12;
  *((_QWORD *)v5 + 3) = v11[1] << 12;
  a2[69] = v6;
  v7 = (void *)MmMapIoSpaceEx(*((_QWORD *)v5 + 3), 4096LL, 4LL);
  if ( !v7 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x220412u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2229266LL);
  }
  NonVolatileToken = RtlGetNonVolatileToken(v7, 0x1000uLL, (PVOID *)v5 + 4);
  if ( NonVolatileToken < 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x1000) != 0 )
    {
      McTemplateU0pd_EtwWriteTransfer(v9, &strucsup_c1058, (__int64)a2, NonVolatileToken);
    }
    *((_QWORD *)v5 + 4) = -1LL;
  }
  KeInitializeEvent((PRKEVENT)v5, NotificationEvent, 1u);
  a2[1344] = v5;
  ExFreePoolWithTag(PoolWithTag, 0);
}
