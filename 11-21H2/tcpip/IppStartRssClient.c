/*
 * XREFs of IppStartRssClient @ 0x1C00C4FB0
 * Callers:
 *     <none>
 * Callees:
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 */

NTSTATUS IppStartRssClient()
{
  char v0; // al
  USHORT MaximumGroupCount; // ax
  unsigned int v2; // edi
  USHORT v3; // si
  ULONG MaximumProcessorCount; // eax
  __int64 Pool2; // rax
  __int64 v6; // r8
  struct _EX_RUNDOWN_REF_CACHE_AWARE *CacheAwareRundownProtection; // rax
  NTSTATUS v8; // edi
  NTSTATUS result; // eax
  const wchar_t *v10; // r9
  PVOID *v11; // r14

  if ( off_1C020B270 == &NPI_MS_IPV4_MODULEID || off_1C0205070 == &NPI_MS_IPV6_MODULEID )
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
  MaximumGroupCount = KeQueryMaximumGroupCount();
  v2 = MaximumGroupCount;
  v3 = 0;
  if ( MaximumGroupCount )
  {
    while ( 1 )
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(v3);
      Pool2 = ExAllocatePool2(64LL, 1088LL * MaximumProcessorCount, 1095913545LL);
      IpRssActivityBlocks[v3] = Pool2;
      if ( !Pool2 )
        break;
      if ( ++v3 >= v2 )
        goto LABEL_6;
    }
    if ( byte_1C0219083 >= 0 )
      goto LABEL_21;
    v10 = L"rss activity blocks (IPNG)";
    goto LABEL_20;
  }
LABEL_6:
  CacheAwareRundownProtection = ExAllocateCacheAwareRundownProtection((POOL_TYPE)512, 0x676E7049u);
  IpRssHashRundown = CacheAwareRundownProtection;
  if ( CacheAwareRundownProtection )
  {
    ExWaitForRundownProtectionReleaseCacheAware(CacheAwareRundownProtection);
    v8 = NmrRegisterClient(&IppRssActivityClientNotify, 0LL, &IpRssActivityClientHandle);
    if ( v8 >= 0 )
    {
      v8 = NmrRegisterClient(&IppRssHashClientNotify, 0LL, &IpRssHashClientHandle);
      if ( v8 >= 0 )
      {
        _InterlockedExchangeAdd(&IpModuleStatus, 0x10u);
        return 0;
      }
      NmrDeregisterClient(IpRssActivityClientHandle);
      NmrWaitForClientDeregisterComplete(IpRssActivityClientHandle);
    }
    ExFreeCacheAwareRundownProtection(IpRssHashRundown);
    goto LABEL_24;
  }
  if ( byte_1C0219083 < 0 )
  {
    v10 = L"rss hash rundown (IPNG)";
LABEL_20:
    McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v6, v10);
  }
LABEL_21:
  v8 = -1073741670;
LABEL_24:
  if ( v3 )
  {
    v11 = (PVOID *)&IpRssActivityBlocks[v3];
    do
    {
      --v11;
      --v3;
      ExFreePoolWithTag(*v11, 0x41525049u);
    }
    while ( v3 );
  }
  return v8;
}
