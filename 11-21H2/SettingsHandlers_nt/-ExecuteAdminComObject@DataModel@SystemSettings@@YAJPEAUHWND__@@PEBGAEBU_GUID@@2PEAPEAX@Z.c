/*
 * XREFs of ?ExecuteAdminComObject@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBGAEBU_GUID@@2PEAPEAX@Z @ 0x1801665F4
 * Callers:
 *     ?DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z @ 0x1801647B0 (-DisableManagement@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBG@Z.c)
 *     ?EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_CorpDeviceResult@@@Z @ 0x180165D78 (-EnableManagement@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG00HKPEAW4_Cor.c)
 * Callees:
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18007F680 (-DoShellExecute@Client@AdminLauncher@SystemSettings@@YAJPEAU_SHELLEXECUTEINFOW@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall SystemSettings::DataModel::ExecuteAdminComObject(
        SystemSettings::DataModel *this,
        HWND a2,
        const unsigned __int16 *a3,
        const struct _GUID *a4,
        const struct _GUID *a5)
{
  const struct _GUID *v6; // rsi
  int RunningObjectTable; // ebx
  LPMONIKER v8; // rcx
  const unsigned __int16 *v9; // rcx
  HINSTANCE *v10; // rdx
  DWORD v11; // eax
  signed int LastError; // eax
  int v13; // edi
  const unsigned __int16 *v14; // rcx
  const unsigned __int16 *v15; // rcx
  LPMONIKER v16; // rcx
  LPRUNNINGOBJECTTABLE v17; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+38h] [rbp-31h] BYREF
  LPRUNNINGOBJECTTABLE pprot; // [rsp+D0h] [rbp+67h] BYREF
  const unsigned __int16 *v21; // [rsp+D8h] [rbp+6Fh] BYREF
  LPMONIKER ppmk; // [rsp+E0h] [rbp+77h] BYREF

  v21 = a3;
  v6 = a5;
  *(_QWORD *)&a5->Data1 = 0LL;
  pprot = 0LL;
  ppmk = 0LL;
  RunningObjectTable = GetRunningObjectTable(0, &pprot);
  if ( RunningObjectTable >= 0 )
  {
    v8 = ppmk;
    if ( ppmk )
    {
      ppmk = 0LL;
      ((void (__fastcall *)(LPMONIKER))v8->Release)(v8);
    }
    RunningObjectTable = CreateClassMoniker(&GUID_e0ba3bf5_25ef_459f_9ee0_855fd3666692, &ppmk);
    if ( RunningObjectTable >= 0 )
    {
      v21 = 0LL;
      RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, const unsigned __int16 **))pprot->GetObjectA)(
                             pprot,
                             ppmk,
                             &v21);
      if ( RunningObjectTable >= 0 )
        RunningObjectTable = (**(__int64 (__fastcall ***)(const unsigned __int16 *, GUID *, const struct _GUID *))v21)(
                               v21,
                               &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
                               v6);
      v9 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v9 + 16LL))(v9);
      }
    }
  }
  if ( RunningObjectTable != -2147221021 )
    goto LABEL_26;
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpVerb = (LPCWSTR)L"runas";
  pExecInfo.lpFile = (LPCWSTR)L"%systemroot%\\system32\\SystemSettingsAdminFlows.exe";
  pExecInfo.fMask = 768;
  pExecInfo.lpParameters = (LPCWSTR)L"CorpDeviceAdminHelper";
  pExecInfo.hwnd = (HWND)this;
  v11 = `IsPPIEdition'::`2'::s_dwProductType;
  if ( !`IsPPIEdition'::`2'::s_dwProductType )
  {
    GetProductInfo(0xAu, 0, 0, 0, &`IsPPIEdition'::`2'::s_dwProductType);
    v11 = 0;
    `IsPPIEdition'::`2'::s_dwProductType = 0;
  }
  if ( v11 == 119 )
  {
    pExecInfo.fMask = 1792;
    RunningObjectTable = SystemSettings::AdminLauncher::Client::DoShellExecute(
                           (SystemSettings::AdminLauncher::Client *)&pExecInfo,
                           v10);
    goto LABEL_17;
  }
  if ( !ShellExecuteExW(&pExecInfo) )
  {
    LastError = GetLastError();
    RunningObjectTable = LastError;
    if ( LastError > 0 )
      RunningObjectTable = (unsigned __int16)LastError | 0x80070000;
LABEL_17:
    if ( RunningObjectTable < 0 )
      goto LABEL_26;
  }
  v13 = 12000;
  while ( 1 )
  {
    --v13;
    v21 = 0LL;
    RunningObjectTable = ((__int64 (__fastcall *)(LPRUNNINGOBJECTTABLE, LPMONIKER, const unsigned __int16 **))pprot->GetObjectA)(
                           pprot,
                           ppmk,
                           &v21);
    if ( RunningObjectTable >= 0 )
      break;
    Sleep(0xAu);
    v14 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v14 + 16LL))(v14);
    }
    if ( !v13 )
      goto LABEL_26;
  }
  RunningObjectTable = (**(__int64 (__fastcall ***)(const unsigned __int16 *, GUID *, const struct _GUID *))v21)(
                         v21,
                         &GUID_6c69a927_921c_4d37_a8cb_9f1d8dbdbab2,
                         v6);
  v15 = v21;
  if ( v21 )
  {
    v21 = 0LL;
    (*(void (__fastcall **)(const unsigned __int16 *))(*(_QWORD *)v15 + 16LL))(v15);
  }
LABEL_26:
  v16 = ppmk;
  if ( ppmk )
  {
    ppmk = 0LL;
    ((void (__fastcall *)(LPMONIKER))v16->Release)(v16);
  }
  v17 = pprot;
  if ( pprot )
  {
    pprot = 0LL;
    ((void (__fastcall *)(LPRUNNINGOBJECTTABLE))v17->Release)(v17);
  }
  return (unsigned int)RunningObjectTable;
}
