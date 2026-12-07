/*
 * XREFs of IppStartRssClient
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer
 */

NTSTATUS IppStartRssClient()
{
  char v0; // al
  ULONG MaximumProcessorCount; // eax
  __int64 v2; // r8
  _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  NTSTATUS v4; // ebx
  NTSTATUS result; // eax
  const wchar_t *v6; // r9

  if ( off_1C02149F0 == &NPI_MS_IPV4_MODULEID || off_1C020F020 == &NPI_MS_IPV6_MODULEID )
  {
    v0 = 0;
  }
  else
  {
    result = BCryptGenRandom(0LL, &IpRssToeplitzHashKey, 0x28u, 2u);
    if ( result < 0 )
    {
      return result;
    }
    if ( !(unsigned __int8)RtlInitializeToeplitzHash(
                             (__int64)&IpRssToeplitzHashContext,
                             (__int64)&IpRssToeplitzHashKey,
                             40LL) )
    {
      return STATUS_UNSUCCESSFUL;
    }
    v0 = 1;
  }
  IpRssUseLocalHashContext = v0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  IpRssActivityBlocks = ExAllocatePool2(POOL_FLAG_NON_PAGED, 1088LL * MaximumProcessorCount, 'ARPI');
  if ( IpRssActivityBlocks )
  {
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection(NonPagedPoolNx, 'gnpI');
    IpRssHashRundown = CacheAwareRundownProtection;
    if ( CacheAwareRundownProtection )
    {
      ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
      v4 = NmrRegisterClient(&IppRssActivityClientNotify, 0LL, &IpRssActivityClientHandle);
      if ( v4 >= 0 )
      {
        v4 = NmrRegisterClient(&IppRssHashClientNotify, 0LL, &IpRssHashClientHandle);
        if ( v4 >= 0 )
        {
          _InterlockedExchangeAdd(&IpModuleStatus, 0x10u);
          return 0;
        }
        NmrDeregisterClient(IpRssActivityClientHandle);
        NmrWaitForClientDeregisterComplete(IpRssActivityClientHandle);
      }
      ExFreeCacheAwareRundownProtection(IpRssHashRundown);
      goto LABEL_22;
    }
    if ( unk_1C0222703 < 0 )
    {
      v6 = L"rss hash rundown (IPNG)";
      goto LABEL_18;
    }
  }
  else if ( unk_1C0222703 < 0 )
  {
    v6 = L"rss activity blocks (IPNG)";
LABEL_18:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, v6);
  }
  v4 = STATUS_INSUFFICIENT_RESOURCES;
LABEL_22:
  if ( IpRssActivityBlocks )
  {
    ExFreePoolWithTag(IpRssActivityBlocks, 'ARPI');
    IpRssActivityBlocks = 0LL;
  }
  return v4;
}
