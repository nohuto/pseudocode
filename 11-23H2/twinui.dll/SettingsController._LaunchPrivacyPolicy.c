/*
 * XREFs of ?_LaunchPrivacyPolicy@SettingsController@@AEAAXXZ
 * Callers:
 *     ?_HandleSpecialButtons@SettingsController@@AEAAXPEAVElement@DirectUI@@@Z
 * Callees:
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBGPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@$$QEAPEBG$$QEAPEAUHWND__@@@Z
 *     ?_Close@SettingsController@@AEAAXXZ
 *     ?GetAsSite@CSourceViewSizePreference@@QEAAPEAUIUnknown@@XZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     memset_0
 */

void __fastcall SettingsController::_LaunchPrivacyPolicy(SettingsController *this)
{
  __int64 v1; // rdx
  struct IUnknown *AsSite; // rax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-29h] BYREF
  int v5; // [rsp+B0h] [rbp+67h] BYREF
  CSourceViewSizePreference *v6; // [rsp+B8h] [rbp+6Fh] BYREF
  __int64 v7; // [rsp+C0h] [rbp+77h] BYREF
  __int64 v8; // [rsp+C8h] [rbp+7Fh] BYREF

  v1 = *((_QWORD *)this + 8);
  v6 = 0LL;
  v5 = 2;
  v7 = *(_QWORD *)(v1 + 24);
  v8 = *(_QWORD *)(v1 + 72);
  if ( (int)Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const *,HWND__ *>(
              (__int64 *)&v6,
              &v5,
              &v8,
              &v7) >= 0 )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.lpFile = (LPCWSTR)*((_QWORD *)this + 20);
    pExecInfo.fMask = 134218752;
    AsSite = CSourceViewSizePreference::GetAsSite((__int64)v6);
    pExecInfo.lpDirectory = 0LL;
    pExecInfo.lpParameters = 0LL;
    pExecInfo.hInstApp = (HINSTANCE)AsSite;
    pExecInfo.nShow = 1;
    ShellExecuteExW(&pExecInfo);
  }
  SettingsController::_Close(this);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v6);
}
