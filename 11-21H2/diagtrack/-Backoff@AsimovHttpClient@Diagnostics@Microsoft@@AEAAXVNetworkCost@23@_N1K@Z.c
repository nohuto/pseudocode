/*
 * XREFs of ?Backoff@AsimovHttpClient@Diagnostics@Microsoft@@AEAAXVNetworkCost@23@_N1K@Z @ 0x1801679A4
 * Callers:
 *     ?HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@_KAEBUReadResult@23@AEBUHttpResponse@23@PEAVTenant@23@@Z @ 0x18005B7CC (-HandleNetworkSuccess@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23.c)
 *     ?UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123@VNetworkCost@23@AEBV?$vector@W4byte@gsl@@V?$allocator@W4byte@gsl@@@std@@@std@@KVcancellation_token@Concurrency@@AEAV?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@7@@Z @ 0x18019A8F8 (-UploadEventBuffer@AsimovHttpClient@Diagnostics@Microsoft@@QEAAJAEBUUploadEventBufferHeaders@123.c)
 * Callees:
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x180167A6C (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovHttpClient::Backoff(__int64 a1, char a2, char a3, char a4, int a5)
{
  ULONGLONG TickCount64; // r15
  ULONGLONG v10; // rax

  TickCount64 = GetTickCount64();
  if ( a3 )
    ++*(_DWORD *)(a1 + 1048);
  *(_DWORD *)(a1 + 1052) = a5;
  *(_QWORD *)(a1 + 136) = TickCount64
                        + 1000
                        * Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds((Microsoft::Diagnostics::BackoffConfig *)(a1 + 152));
  LOBYTE(v10) = !a2 && !a4;
  if ( !a3 )
    goto LABEL_10;
  if ( !(_BYTE)v10 )
  {
    ++*(_DWORD *)(a1 + 1952);
LABEL_10:
    *(_DWORD *)(a1 + 1956) = a5;
    v10 = TickCount64
        + 1000
        * Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds((Microsoft::Diagnostics::BackoffConfig *)(a1 + 1056));
    *(_QWORD *)(a1 + 144) = v10;
  }
  return v10;
}
