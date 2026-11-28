/*
 * XREFs of IppStartRouteManager @ 0x1C00B9370
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00B981C (PplCreateLookasideList.c)
 *     RngInitializeRngPool @ 0x1C00B9F68 (RngInitializeRngPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0132190 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCleanupRouteManager @ 0x1C0174E30 (IppCleanupRouteManager.c)
 *     IppRegQueryDwordValue @ 0x1C023E41C (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppStartRouteManager(__int64 a1)
{
  unsigned int v2; // edi
  __int64 v3; // r8
  __int64 LookasideList; // rax
  __int64 v5; // rax

  v2 = 0;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"DisableRandomFlowLabel");
  *(_OWORD *)(a1 + 22960) = 0LL;
  *(_QWORD *)(a1 + 22976) = 0LL;
  if ( (unsigned __int8)RngInitializeRngPool(a1 + 22960, 0x2000LL, 1735290953LL)
    && (LookasideList = PplCreateLookasideList(0, 0, *(unsigned __int16 *)(a1 + 50), 0x61705049u, 0, 0x61705049u),
        (*(_QWORD *)(a1 + 20128) = LookasideList) != 0LL)
    && (v5 = PplCreateLookasideList(0, 0, *(unsigned __int16 *)(a1 + 52), 0x70667049u, 0, 0x70667049u),
        (*(_QWORD *)(a1 + 20136) = v5) != 0LL) )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 0x800u);
  }
  else
  {
    if ( byte_1C0219083 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"route pool (IPNG)");
    IppCleanupRouteManager(a1);
    return (unsigned int)-1073741670;
  }
  return v2;
}
