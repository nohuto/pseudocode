/*
 * XREFs of IppStartRssClient @ 0x1C00D0F00
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 */

NTSTATUS IppStartRssClient()
{
  char v0; // al
  ULONG MaximumProcessorCount; // eax
  __int64 v2; // r8
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  NTSTATUS v4; // ebx
  NTSTATUS result; // eax
  const wchar_t *v6; // r9

  if ( off_1C02139F0 == &NPI_MS_IPV4_MODULEID || off_1C020E020 == &NPI_MS_IPV6_MODULEID )
  {
    v0 = 0;
  }
  else
  {
    result = BCryptGenRandom(0LL, &IpRssToeplitzHashKey, 0x28u, 2u);
    if ( result < 0 )
      return result;
    if ( !(unsigned __int8)RtlInitializeToeplitzHash(&IpRssToeplitzHashContext, &IpRssToeplitzHashKey, 40LL) )
      return -1073741823;
    v0 = 1;
  }
  IpRssUseLocalHashContext = v0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  IpRssActivityBlocks = (PVOID)ExAllocatePool2(64LL, 1088LL * MaximumProcessorCount, 1095913545LL);
  if ( IpRssActivityBlocks )
  {
    CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x676E7049u);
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
    if ( byte_1C0221743 < 0 )
    {
      v6 = L"rss hash rundown (IPNG)";
      goto LABEL_18;
    }
  }
  else if ( byte_1C0221743 < 0 )
  {
    v6 = L"rss activity blocks (IPNG)";
LABEL_18:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v2, v6);
  }
  v4 = -1073741670;
LABEL_22:
  if ( IpRssActivityBlocks )
  {
    ExFreePoolWithTag(IpRssActivityBlocks, 0x41525049u);
    IpRssActivityBlocks = 0LL;
  }
  return v4;
}
