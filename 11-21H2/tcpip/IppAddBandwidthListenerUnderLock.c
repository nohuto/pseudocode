/*
 * XREFs of IppAddBandwidthListenerUnderLock @ 0x1C01749D8
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C00759A0 (IpNlpSetPathInfo.c)
 *     IppAddOrRemoveBandwidthListeners @ 0x1C0174AA8 (IppAddOrRemoveBandwidthListeners.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

__int64 __fastcall IppAddBandwidthListenerUnderLock(__int64 a1, __int64 *a2)
{
  __int64 Pool2; // rax
  __int64 v5; // r8
  __int64 v7; // rdx

  if ( *a2 )
  {
    ++*(_DWORD *)*a2;
    return 0LL;
  }
  Pool2 = ExAllocatePool2(64LL, 40LL, 2002931785LL);
  *a2 = Pool2;
  if ( Pool2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 80));
    v7 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(a1 + 84) = (v7 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v7) >> 1)) >> 8;
    *(_DWORD *)*a2 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    return 0LL;
  }
  if ( byte_1C0219083 < 0 )
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v5,
      L"path bandwidth direction (IPNG)");
  return 3221225495LL;
}
