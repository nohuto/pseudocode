/*
 * XREFs of ?DoGenericAsyncWork@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ @ 0x1800E0C10
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     memset_0 @ 0x18000D620 (memset_0.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18001FC10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180080B40 (-ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z.c)
 */

void __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::DoGenericAsyncWork(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this)
{
  SystemSettings::DataModel *ForegroundWindow; // rax
  const unsigned __int16 *v3; // r8
  int v4; // [rsp+20h] [rbp-238h]
  HWND__ v5; // [rsp+30h] [rbp-228h] BYREF

  memset_0(&v5, 0, 0x20AuLL);
  v4 = *(_DWORD *)(*((_QWORD *)this + 32) + 48LL);
  if ( StringCchPrintfW((unsigned __int16 *)&v5, 0x105uLL, (size_t *)L"%s %u", L"ChangeKeyboardLayout", v4) >= 0 )
  {
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    SystemSettings::DataModel::ExecuteAdminFlowWait(ForegroundWindow, (__int64)&v5, v3);
  }
}
