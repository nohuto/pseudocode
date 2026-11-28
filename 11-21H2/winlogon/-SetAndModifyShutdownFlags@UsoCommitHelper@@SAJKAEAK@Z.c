/*
 * XREFs of ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z @ 0x140095FA8
 * Callers:
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x14008A448 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x14000ABA4 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x140014218 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140031F70 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ @ 0x140035544 (-RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1400406A0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1400710B8 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$com_ptr_t@UIUpdateSessionOrchestrator@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x140095F78 (--1-$com_ptr_t@UIUpdateSessionOrchestrator@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall UsoCommitHelper::SetAndModifyShutdownFlags(unsigned int a1, unsigned int *a2)
{
  int v4; // ebx
  int v5; // eax
  int v6; // edi
  unsigned __int32 v7; // eax
  unsigned __int32 ValueW; // eax
  HRESULT Instance; // eax
  unsigned int v10; // edi
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  unsigned int v19; // [rsp+90h] [rbp+30h] BYREF
  int pvData; // [rsp+A0h] [rbp+40h] BYREF
  DWORD pcbData; // [rsp+A8h] [rbp+48h] BYREF

  v19 = a1;
  v4 = 0;
  hkey = 0LL;
  v5 = UsoCommitHelper::RemoveCommitStatusKey();
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24,
      (int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
      (const char *)(unsigned int)v5);
LABEL_23:
    v4 = v6;
    goto LABEL_24;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hkey,
    0LL);
  v7 = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\WindowsUpdate\\Orchestrator", 0, 0x20019u, &hkey);
  if ( v7 - 2 <= 1 )
  {
    *a2 = v19;
    v6 = 0;
    goto LABEL_23;
  }
  if ( v7 )
  {
    v6 = wil::details::in1diag3::Return_Win32(
           retaddr,
           49LL,
           (__int64)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
           (const char *)v7);
    goto LABEL_23;
  }
  pvData = 0;
  pcbData = 4;
  ValueW = RegGetValueW(hkey, 0LL, L"EnhancedShutdownEnabled", 0x18u, 0LL, &pvData, &pcbData);
  if ( ValueW == 2 )
  {
    *a2 = v19;
LABEL_24:
    v10 = v4;
    goto LABEL_25;
  }
  if ( ValueW )
  {
    v4 = wil::details::in1diag3::Return_Win32(
           retaddr,
           68LL,
           (__int64)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
           (const char *)ValueW);
    goto LABEL_24;
  }
  if ( !pvData )
  {
    v4 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x46,
      (int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
      (const char *)0x80070057LL);
    goto LABEL_24;
  }
  ppv[0] = 0LL;
  Instance = CoCreateInstance(
               &GUID_b91d5831_b1bd_4608_8198_d72e155020f7,
               0LL,
               4u,
               &GUID_07f3afac_7c8a_4ce7_a5e0_3d24ee8a77e0,
               ppv);
  v10 = Instance;
  if ( Instance >= 0 )
  {
    v15 = 0LL;
    v11 = *(_QWORD *)ppv[0];
    v15 = 0LL;
    v12 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(v11 + 48))(ppv[0], &v15);
    v10 = v12;
    if ( v12 >= 0 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v15 + 272LL))(v15, a1, &v19);
      v10 = v12;
      if ( v12 >= 0 )
      {
        *a2 = v19;
        v10 = 0;
        goto LABEL_20;
      }
      v13 = 78LL;
    }
    else
    {
      v13 = 76LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
      (const char *)(unsigned int)v12);
LABEL_20:
    wil::com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>::~com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>(&v15);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x49,
    (int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
    (const char *)(unsigned int)Instance);
LABEL_21:
  wil::com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>::~com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>((__int64 *)ppv);
LABEL_25:
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hkey);
  return v10;
}
