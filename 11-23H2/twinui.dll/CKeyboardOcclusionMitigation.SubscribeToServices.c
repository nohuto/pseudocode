/*
 * XREFs of ?SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     IsQueryWin32SubsystemHostPresent
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CKeyboardOcclusionMitigation::SubscribeToServices(
        CKeyboardOcclusionMitigation *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v5; // ebx
  HRESULT (__cdecl *v6)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  int v7; // ebx
  HRESULT (__cdecl *v8)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v9)(IServiceProvider *, const GUID *const, const IID *const, void **); // rdi
  HRESULT (__cdecl *v10)(IServiceProvider *, const GUID *const, const IID *const, void **); // rbx
  _QWORD *v11; // rdi
  int v12; // eax
  int v13; // ebx
  int v15; // eax
  bool v16; // zf
  __int64 v17; // rdx
  DWORD pcbData[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 pvData; // [rsp+80h] [rbp+30h] BYREF
  DWORD pdwType; // [rsp+88h] [rbp+38h] BYREF

  if ( IsQueryWin32SubsystemHostPresent() && (unsigned int)QueryWin32SubsystemHost() == 1 )
  {
    return 0LL;
  }
  pdwType = 0;
  pcbData[0] = 4;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\KeyboardOcclusionMitigation",
          L"Enabled",
          0x10000012u,
          &pdwType,
          &pvData,
          pcbData) )
  {
    if ( pdwType == 4 )
    {
      if ( (unsigned int)pvData > 1 )
      {
        goto LABEL_3;
      }
      v15 = 0;
      v16 = (_DWORD)pvData == 1;
    }
    else
    {
      if ( pcbData[0] != 4 || (unsigned __int16)(pvData - 48) > 1u )
      {
        goto LABEL_3;
      }
      v15 = 0;
      v16 = (_WORD)pvData == 49;
    }
    LOBYTE(v15) = v16;
    if ( !v15 )
    {
      return 0LL;
    }
  }
LABEL_3:
  pvData = 0LL;
  QueryService = a2->lpVtbl->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&pvData);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
         a2,
         &SID_InputHostLayout,
         &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
         &pvData);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)pvData + 24LL))(
           pvData,
           ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
           (char *)this + 88);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&pvData);
  if ( v5 >= 0 )
  {
    pvData = 0LL;
    v6 = a2->lpVtbl->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&pvData);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v6)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &pvData);
    if ( v7 >= 0 )
    {
      v7 = (*(__int64 (__fastcall **)(__int64, void *, __int64, unsigned __int64, char *))(*(_QWORD *)pvData + 24LL))(
             pvData,
             &unk_180492828,
             2LL,
             ((unsigned __int64)this + 64) & -(__int64)(this != 0LL),
             (char *)this + 92);
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&pvData);
    if ( v7 >= 0 )
    {
      v8 = a2->lpVtbl->QueryService;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 29);
      if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v8)(
             a2,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             (char *)this + 232) >= 0 )
      {
        v9 = a2->lpVtbl->QueryService;
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 30);
        ((void (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v9)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          (char *)this + 240);
      }
    }
  }
  v10 = a2->lpVtbl->QueryService;
  v11 = (_QWORD *)((char *)this + 248);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)this + 31);
  v12 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v10)(
          a2,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
          (char *)this + 248);
  if ( v12 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      352LL,
      (__int64)"shell\\twinui\\keyboardocclusionmitigation\\lib\\keyboardocclusionmitigation.cpp",
      (const char *)(unsigned int)v12);
    return 0LL;
  }
  v13 = (*(__int64 (__fastcall **)(_QWORD, unsigned __int64, char *))(*(_QWORD *)*v11 + 72LL))(
          *v11,
          ((unsigned __int64)this + 72) & -(__int64)(this != 0LL),
          (char *)this + 96);
  if ( v13 < 0 )
  {
    v17 = 354LL;
  }
  else
  {
    v13 = (*(__int64 (__fastcall **)(_QWORD, char *))(*(_QWORD *)*v11 + 24LL))(*v11, (char *)this + 256);
    if ( v13 >= 0 )
    {
      return 0LL;
    }
    v17 = 355LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v17,
    (__int64)"shell\\twinui\\keyboardocclusionmitigation\\lib\\keyboardocclusionmitigation.cpp",
    (const char *)(unsigned int)v13);
  return (unsigned int)v13;
}
