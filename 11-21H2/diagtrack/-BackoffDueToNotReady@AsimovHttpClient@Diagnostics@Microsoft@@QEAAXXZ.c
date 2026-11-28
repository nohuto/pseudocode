/*
 * XREFs of ?BackoffDueToNotReady@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXXZ @ 0x180167920
 * Callers:
 *     ?UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBUReadResult@23@VNetworkCost@23@Vcancellation_token@Concurrency@@PEAVTenant@23@@Z @ 0x180097D5C (-UploadBuffer@AsimovUploadWorkItem@Diagnostics@Microsoft@@AEAA_NAEAUEndpointTypeState@23@AEBURea.c)
 * Callees:
 *     ?GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ @ 0x180167A6C (-GetCurrentBackoffSeconds@BackoffConfig@Diagnostics@Microsoft@@QEBAKXZ.c)
 */

void __fastcall Microsoft::Diagnostics::AsimovHttpClient::BackoffDueToNotReady(
        Microsoft::Diagnostics::AsimovHttpClient *this)
{
  ULONGLONG TickCount64; // rax
  ULONGLONG v3; // rbx

  TickCount64 = GetTickCount64();
  *((_DWORD *)this + 263) = 0;
  ++*((_DWORD *)this + 262);
  v3 = TickCount64;
  *((_QWORD *)this + 17) = TickCount64
                         + 1000
                         * Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 152));
  *((_DWORD *)this + 489) = 0;
  ++*((_DWORD *)this + 488);
  *((_QWORD *)this + 18) = v3
                         + 1000
                         * Microsoft::Diagnostics::BackoffConfig::GetCurrentBackoffSeconds((Microsoft::Diagnostics::AsimovHttpClient *)((char *)this + 1056));
}
