/*
 * XREFs of ?DoGenericAsyncWork@CLanguageKeyboardLayoutSelection@DataModel@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?ExecuteAdminFlowWait@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
 */

void __fastcall SystemSettings::DataModel::CLanguageKeyboardLayoutSelection::DoGenericAsyncWork(
        SystemSettings::DataModel::CLanguageKeyboardLayoutSelection *this)
{
  SystemSettings::DataModel *ForegroundWindow; // rax
  const unsigned __int16 *v3; // r8
  int v4; // [rsp+20h] [rbp-238h]
  wchar_t Buffer[264]; // [rsp+30h] [rbp-228h] BYREF

  memset_0(Buffer, 0, 0x20AuLL);
  v4 = *(_DWORD *)(*((_QWORD *)this + 32) + 48LL);
  if ( (int)StringCchPrintfW(Buffer, 261LL, L"%s %u", L"ChangeKeyboardLayout", v4) >= 0 )
  {
    ForegroundWindow = (SystemSettings::DataModel *)GetForegroundWindow();
    SystemSettings::DataModel::ExecuteAdminFlowWait(ForegroundWindow, Buffer, v3);
  }
}
