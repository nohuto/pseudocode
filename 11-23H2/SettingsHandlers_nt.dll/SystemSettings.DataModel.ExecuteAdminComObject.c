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
  int RunningObjectTable; // ebx
  LPRUNNINGOBJECTTABLE v7; // rbx
  HRESULT (__cdecl *GetObjectW)(IRunningObjectTable *, IMoniker *, IUnknown **); // rdi
  HINSTANCE *v9; // rdx
  signed int LastError; // eax
  int v11; // esi
  LPRUNNINGOBJECTTABLE v13; // rbx
  HRESULT (__cdecl *v14)(IRunningObjectTable *, IMoniker *, IUnknown **); // rdi
  SHELLEXECUTEINFOW pExecInfo; // [rsp+28h] [rbp-41h] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [rsp+D0h] [rbp+67h] BYREF
  LPMONIKER ppmk; // [rsp+D8h] [rbp+6Fh] BYREF
  const struct _GUID *v19; // [rsp+E0h] [rbp+77h] BYREF

  v19 = a4;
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
      v19 = 0LL;
      v7 = pprot;
      GetObjectW = pprot->lpVtbl->GetObjectW;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, const struct _GUID **))GetObjectW)(
                             v7,
                             ppmk,
                             &v19);
      if ( RunningObjectTable >= 0 )
      {
        RunningObjectTable = Microsoft::WRL::ComPtr<IUnknown>::CopyTo(&v19);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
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
                           v9);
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
  v11 = 12000;
  while ( v11-- )
  {
    v19 = 0LL;
    v13 = pprot;
    v14 = pprot->lpVtbl->GetObjectW;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
    RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, const struct _GUID **))v14)(
                           v13,
                           ppmk,
                           &v19);
    if ( RunningObjectTable >= 0 )
    {
      RunningObjectTable = Microsoft::WRL::ComPtr<IUnknown>::CopyTo(&v19);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
      break;
    }
    Sleep(0xAu);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  }
LABEL_19:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppmk);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pprot);
  return (unsigned int)RunningObjectTable;
}
