/*
 * XREFs of IppStartRouteManager
 * Callers:
 *     <none>
 * Callees:
 *     IppCleanupRouteManager
 *     IppRegQueryDwordValue
 *     McTemplateK0z_EtwWriteTransfer
 *     PplCreateLookasideList
 *     RngInitializeRngPool
 */

__int64 __fastcall IppStartRouteManager(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // r8
  _DWORD *LookasideList; // rax
  _DWORD *v5; // rax

  v2 = 0;
  IppRegQueryDwordValue(
    L"\\Registry\\Machine\\SYSTEM\\CurrentControlSet\\Services\\Tcpip\\Parameters",
    L"DisableRandomFlowLabel",
    &TcpipGlobalDisableRandomFlowLabel);
  *(_OWORD *)(a1 + 22968) = 0LL;
  *(_QWORD *)(a1 + 22984) = 0LL;
  if ( RngInitializeRngPool(a1 + 22968, 0x2000u, 0x676E7049u)
    && (LookasideList = PplCreateLookasideList(0LL, 0LL, v3, 0, *(unsigned __int16 *)(a1 + 50), 0x61705049u, 0, 'apPI'),
        (*(_QWORD *)(a1 + 20128) = LookasideList) != 0LL)
    && (v5 = PplCreateLookasideList(0LL, 0LL, v3, 0, *(unsigned __int16 *)(a1 + 52), 0x70667049u, 0, 'pfpI'),
        (*(_QWORD *)(a1 + 20136) = v5) != 0LL) )
  {
    _InterlockedIncrement(&IpngpReferenceCount);
    _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 19828), 0x800u);
  }
  else
  {
    v2 = -1073741670;
    if ( unk_1C0222703 < 0 )
    {
      McTemplateK0z_EtwWriteTransfer(MICROSOFT_TCPIP_PROVIDER_Context, &TCPIP_MEMORY_FAILURES, v3, L"route pool (IPNG)");
    }
    IppCleanupRouteManager(a1);
  }
  return v2;
}
