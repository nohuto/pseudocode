/*
 * XREFs of ?InitializeSessionInfo@OsEvents@Diagnostics@Microsoft@@CAXAEAUSessionInfo@123@@Z @ 0x18017C46C
 * Callers:
 *     ?PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18011C69C (-PropagateAISSettings@OsEvents@Diagnostics@Microsoft@@CA_NAEBUAISSettings@123@V-$basic_string_vi.c)
 *     ?RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ @ 0x18017D438 (-RequestStateCapture@OsEvents@Diagnostics@Microsoft@@CA_NXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEA_W_KPEB_WZZ @ 0x1800F3B30 (-StringCchPrintfW@@YAJPEA_W_KPEB_WZZ.c)
 *     memset_0 @ 0x1801693B4 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::OsEvents::InitializeSessionInfo(wchar_t *a1)
{
  DWORD CurrentThreadId; // ebx
  DWORD CurrentProcessId; // eax
  DWORD v4; // [rsp+20h] [rbp-18h]

  memset_0(a1, 0, 0xF8uLL);
  *(_DWORD *)a1 = 248;
  *((_DWORD *)a1 + 29) = 120;
  CurrentThreadId = GetCurrentThreadId();
  CurrentProcessId = GetCurrentProcessId();
  v4 = CurrentThreadId;
  StringCchPrintfW(a1 + 60, 0x40uLL, (wchar_t *)L"DiagtrackStateCapture-%d-%d", CurrentProcessId, v4);
  *((_DWORD *)a1 + 12) = 1;
  *((_DWORD *)a1 + 13) = 1;
  *((_DWORD *)a1 + 14) = 1;
  *((_DWORD *)a1 + 11) = 0x20000;
  *((_DWORD *)a1 + 16) = 402654208;
}
