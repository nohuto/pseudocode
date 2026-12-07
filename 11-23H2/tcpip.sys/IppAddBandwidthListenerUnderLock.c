/*
 * XREFs of IppAddBandwidthListenerUnderLock
 * Callers:
 *     IpNlpSetPathInfo
 *     IppAddOrRemoveBandwidthListeners
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

__int64 __fastcall IppAddBandwidthListenerUnderLock(__int64 a1, _DWORD **a2)
{
  _DWORD *Pool2; // rax
  __int64 v5; // r8
  __int64 v7; // rdx

  if ( *a2 )
  {
    ++**a2;
    return 0LL;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'wbPI');
  *a2 = Pool2;
  if ( Pool2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 80));
    v7 = (*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
    *(_DWORD *)(a1 + 84) = (v7 + ((*(_QWORD *)&SharedUserData.InterruptTime.LowPart / 0x2710uLL - v7) >> 1)) >> 8;
    **a2 = 1;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 28));
    return 0LL;
  }
  if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v5,
      L"path bandwidth direction (IPNG)");
  }
  return 3221225495LL;
}
