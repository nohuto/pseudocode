/*
 * XREFs of FlpCreateClientInterface
 * Callers:
 *     FlBindAdapter
 *     FlpProcessIsolationConfiguration
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

_QWORD *__fastcall FlpCreateClientInterface(__int64 a1)
{
  _QWORD *v2; // rax
  __int64 v3; // r8
  _QWORD *v4; // rbx
  _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  __int64 v6; // r8
  POOL_EXTENDED_PARAMETER v8; // [rsp+30h] [rbp-18h] BYREF

  v8 = (POOL_EXTENDED_PARAMETER)1uLL;
  v2 = ExAllocatePool3(POOL_FLAG_NON_PAGED, 0xB0uLL, 'gnlF', &v8, 1u);
  v4 = v2;
  if ( v2 )
  {
    *((_DWORD *)v2 + 6) = 1;
    v2[6] = a1;
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'LplF');
    v4[4] = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
      return v4;
    }
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"client interface remove lock (FLNG)");
    }
    ExFreePoolWithTag(v4, 0);
  }
  else if ( unk_1C0222703 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v3,
      L"client interface (FLNG)");
  }
  return 0LL;
}
