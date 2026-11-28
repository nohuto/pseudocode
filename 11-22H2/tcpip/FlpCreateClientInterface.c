/*
 * XREFs of FlpCreateClientInterface @ 0x1C008BEA0
 * Callers:
 *     FlBindAdapter @ 0x1C008BB40 (FlBindAdapter.c)
 *     FlpProcessIsolationConfiguration @ 0x1C008C470 (FlpProcessIsolationConfiguration.c)
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

_QWORD *__fastcall FlpCreateClientInterface(__int64 a1)
{
  __int64 v2; // rax
  __int64 v3; // r8
  _QWORD *v4; // rbx
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-18h] BYREF
  int v9; // [rsp+38h] [rbp-10h]
  int v10; // [rsp+3Ch] [rbp-Ch]

  v10 = 0;
  v9 = 0;
  v8 = 1LL;
  v2 = ExAllocatePool3(64LL, 176LL, 1735289926LL, &v8, 1);
  v4 = (_QWORD *)v2;
  if ( v2 )
  {
    *(_DWORD *)(v2 + 24) = 1;
    *(_QWORD *)(v2 + 48) = a1;
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x4C706C46u);
    v4[4] = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 56));
      return v4;
    }
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCPIP_MEMORY_FAILURES,
        v6,
        L"client interface remove lock (FLNG)");
    ExFreePoolWithTag(v4, 0);
  }
  else if ( byte_1C0221743 < 0 )
  {
    McTemplateK0z_EtwWriteTransfer(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCPIP_MEMORY_FAILURES,
      v3,
      L"client interface (FLNG)");
  }
  return 0LL;
}
