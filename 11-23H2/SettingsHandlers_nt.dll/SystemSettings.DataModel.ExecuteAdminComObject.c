/*
 * XREFs of ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z
 * Callers:
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z
 * Callees:
 *     ?CopyTo@?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsPPIEdition@@YA_NXZ
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SystemSettings::DataModel::ExecuteAdminComObject(
        SystemSettings::DataModel *this,
        HWND a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        const struct _GUID *a5)
{
  const struct _GUID *v6; // r14
  int RunningObjectTable; // ebx
  LPRUNNINGOBJECTTABLE v8; // rbx
  HRESULT (__cdecl *GetObjectW)(IRunningObjectTable *, IMoniker *, IUnknown **); // rdi
  HINSTANCE *v10; // rdx
  signed int LastError; // eax
  int v12; // esi
  LPRUNNINGOBJECTTABLE v14; // rbx
  HRESULT (__cdecl *v15)(IRunningObjectTable *, IMoniker *, IUnknown **); // rdi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+28h] [rbp-41h] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [rsp+D0h] [rbp+67h] BYREF
  LPMONIKER ppmk; // [rsp+D8h] [rbp+6Fh] BYREF
  const struct _GUID *v20; // [rsp+E0h] [rbp+77h] BYREF

  v20 = a4;
  v6 = a5;
  *(_QWORD *)&a5->Data1 = 0LL;
  pprot = 0LL;
  ppmk = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
  RunningObjectTable = GetRunningObjectTable(0, &pprot);
  if ( RunningObjectTable >= 0 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
    RunningObjectTable = CreateClassMoniker(&GUID_e0ba3bf5_25ef_459f_9ee0_855fd3666692, &ppmk);
    if ( RunningObjectTable >= 0 )
    {
      v20 = 0LL;
      v8 = pprot;
      GetObjectW = pprot->lpVtbl->GetObjectW;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, const struct _GUID **))GetObjectW)(
                             v8,
                             ppmk,
                             &v20);
      if ( RunningObjectTable >= 0 )
      {
        RunningObjectTable = Microsoft::WRL::ComPtr<IUnknown>::CopyTo(
                               &v20,
                               (__int64)&GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
                               (__int64)v6);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    }
  }
  if ( RunningObjectTable != -2147221021 )
  {
    goto LABEL_19;
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpVerb = L"runas";
  pExecInfo.lpFile = L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  pExecInfo.fMask = 768;
  pExecInfo.lpParameters = L"CorpDeviceAdminHelper";
  pExecInfo.hwnd = (HWND)this;
  if ( IsPPIEdition() )
  {
    pExecInfo.fMask = 1792;
    RunningObjectTable = SystemSettings::AdminLauncher::Client::DoShellExecute(
                           (SystemSettings::AdminLauncher::Client *)&pExecInfo,
                           v10);
    goto LABEL_13;
  }
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    RunningObjectTable = LastError;
    if ( LastError > 0 )
    {
      RunningObjectTable = (unsigned __int16)LastError | 0x80070000;
    }
LABEL_13:
    if ( RunningObjectTable < 0 )
    {
      goto LABEL_19;
    }
    goto LABEL_14;
  }
  RunningObjectTable = 0;
LABEL_14:
  v12 = 12000;
  while ( v12-- )
  {
    v20 = 0LL;
    v14 = pprot;
    v15 = pprot->lpVtbl->GetObjectW;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, const struct _GUID **))v15)(
                           v14,
                           ppmk,
                           &v20);
    if ( RunningObjectTable >= 0 )
    {
      RunningObjectTable = Microsoft::WRL::ComPtr<IUnknown>::CopyTo(
                             &v20,
                             (__int64)&GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
                             (__int64)v6);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      break;
    }
    Sleep(0xAu);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
  return (unsigned int)RunningObjectTable;
}
