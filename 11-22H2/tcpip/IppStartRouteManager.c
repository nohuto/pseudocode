/*
 * XREFs of IppStartRouteManager @ 0x1C00C4E80
 * Callers:
 *     <none>
 * Callees:
 *     PplCreateLookasideList @ 0x1C00C53F0 (PplCreateLookasideList.c)
 *     RngInitializeRngPool @ 0x1C00C5E34 (RngInitializeRngPool.c)
 *     McTemplateK0z_EtwWriteTransfer @ 0x1C0145D24 (McTemplateK0z_EtwWriteTransfer.c)
 *     IppCleanupRouteManager @ 0x1C0182C30 (IppCleanupRouteManager.c)
 *     IppRegQueryDwordValue @ 0x1C0247A98 (IppRegQueryDwordValue.c)
 */

__int64 __fastcall IppStartRouteManager(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  __int64 LookasideList; // rax
  __int64 v5; // rax

  v2 = 0;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"DisableRandomFlowLabel");
  *(_OWORD *)(a1 + 22968) = 0LL;
  *(_QWORD *)(a1 + 22984) = 0LL;
  if ( (unsigned __int8)RngInitializeRngPool(a1 + 22968, 0x2000LL, 1735290953LL)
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
    v2 = -1073741670;
    if ( byte_1C0221743 < 0 )
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"route pool (IPNG)");
    IppCleanupRouteManager(a1);
  }
  return v2;
}
