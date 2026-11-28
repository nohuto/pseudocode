/*
 * XREFs of ?SetAndModifyShutdownFlags@UsoCommitHelper@@SAJKAEAK@Z @ 0x1400AD8E8
 * Callers:
 *     ?HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z @ 0x1400A1CF4 (-HandleShutdownConfirmation@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@KKPEAG@Z.c)
 * Callees:
 *     ?RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ @ 0x14000ADD0 (-RemoveCommitStatusKey@UsoCommitHelper@@CAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x140032BC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x140035088 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x140057620 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x14007F5DC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1?$com_ptr_t@UIUpdateSessionOrchestrator@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1400AD8B8 (--1-$com_ptr_t@UIUpdateSessionOrchestrator@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall UsoCommitHelper::SetAndModifyShutdownFlags(unsigned int a1, unsigned int *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rdx
  unsigned __int32 ValueW; // eax
  __int64 v9; // rdx
  HRESULT Instance; // eax
  __int64 v11; // rax
  int v12; // eax
  __int64 v13; // rdx
  __int64 v15; // [rsp+40h] [rbp-20h] BYREF
  HKEY hkey; // [rsp+48h] [rbp-18h] BYREF
  LPVOID ppv[2]; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  unsigned int v19; // [rsp+80h] [rbp+20h] BYREF
  int pvData; // [rsp+90h] [rbp+30h] BYREF
  DWORD pcbData; // [rsp+98h] [rbp+38h] BYREF

  v19 = a1;
  hkey = 0LL;
  v4 = UsoCommitHelper::RemoveCommitStatusKey();
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 39LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
      (const char *)v6);
    goto LABEL_24;
  }
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
    &hkey,
    0LL);
  ValueW = RegOpenKeyExW(HKEY_LOCAL_MACHINE, L"SOFTWARE\\Microsoft\\WindowsUpdate\\Orchestrator", 0, 0x20019u, &hkey);
  if ( ValueW - 2 > 1 )
  {
    if ( ValueW )
    {
      v9 = 52LL;
LABEL_9:
      v5 = wil::details::in1diag3::Return_Win32(
             retaddr,
             v9,
             (__int64)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
             (const char *)ValueW);
      goto LABEL_24;
    }
    pvData = 0;
    pcbData = 4;
    ValueW = RegGetValueW(hkey, 0LL, L"EnhancedShutdownEnabled", 0x18u, 0LL, &pvData, &pcbData);
    if ( ValueW != 2 )
    {
      if ( ValueW )
      {
        v9 = 71LL;
        goto LABEL_9;
      }
      if ( !pvData )
      {
        v5 = -2147024809;
        v6 = 2147942487LL;
        v7 = 73LL;
        goto LABEL_12;
      }
      ppv[0] = 0LL;
      Instance = CoCreateInstance(
                   &GUID_b91d5831_b1bd_4608_8198_d72e155020f7,
                   0LL,
                   4u,
                   &GUID_07f3afac_7c8a_4ce7_a5e0_3d24ee8a77e0,
                   ppv);
      v5 = Instance;
      if ( Instance < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4C,
          (int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
          (const char *)(unsigned int)Instance);
LABEL_22:
        wil::com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>::~com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>((__int64 *)ppv);
        goto LABEL_24;
      }
      v15 = 0LL;
      v11 = *(_QWORD *)ppv[0];
      v15 = 0LL;
      v12 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(v11 + 48))(ppv[0], &v15);
      v5 = v12;
      if ( v12 >= 0 )
      {
        v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)v15 + 272LL))(v15, a1, &v19);
        v5 = v12;
        if ( v12 >= 0 )
        {
          *a2 = v19;
          v5 = 0;
          goto LABEL_21;
        }
        v13 = 81LL;
      }
      else
      {
        v13 = 79LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (int)"onecore\\enduser\\windowsupdate\\muse\\orchestrator\\api\\usocommithelperlib\\usocommithelper.cpp",
        (const char *)(unsigned int)v12);
LABEL_21:
      wil::com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>::~com_ptr_t<IUpdateSessionOrchestrator,wil::err_returncode_policy>(&v15);
      goto LABEL_22;
    }
  }
  v5 = 0;
  *a2 = v19;
LABEL_24:
  if ( hkey )
    RegCloseKey(hkey);
  return v5;
}
