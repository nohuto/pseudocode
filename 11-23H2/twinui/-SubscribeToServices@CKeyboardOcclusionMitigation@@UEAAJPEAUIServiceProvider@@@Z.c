/*
 * XREFs of ?SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800206C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014F98 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     IsQueryWin32SubsystemHostPresent @ 0x18009D3C8 (IsQueryWin32SubsystemHostPresent.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CKeyboardOcclusionMitigation::SubscribeToServices(
        CKeyboardOcclusionMitigation *this,
        struct IServiceProvider *a2)
{
  HRESULT (__cdecl *QueryService)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v5; // ebx
  HRESULT (__cdecl *v6)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  int v7; // ebx
  HRESULT (__cdecl *v8)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v9)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rdi
  HRESULT (__cdecl *v10)(IServiceProvider *__hidden, const GUID *, const IID *, void **); // rbx
  _QWORD *v11; // rdi
  int v12; // eax
  int v13; // ebx
  int v15; // eax
  bool v16; // zf
  __int64 v17; // rdx
  int pdwType; // [rsp+20h] [rbp-30h]
  DWORD pcbData[4]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 pvData; // [rsp+80h] [rbp+30h] BYREF
  DWORD v22; // [rsp+88h] [rbp+38h] BYREF

  if ( (unsigned __int8)IsQueryWin32SubsystemHostPresent() && (unsigned int)QueryWin32SubsystemHost() == 1 )
    return 0LL;
  v22 = 0;
  pcbData[0] = 4;
  if ( !RegGetValueW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\KeyboardOcclusionMitigation",
          L"Enabled",
          0x10000012u,
          &v22,
          &pvData,
          pcbData) )
  {
    if ( v22 == 4 )
    {
      if ( (unsigned int)pvData > 1 )
        goto LABEL_3;
      v15 = 0;
      v16 = (_DWORD)pvData == 1;
    }
    else
    {
      if ( pcbData[0] != 4 || (unsigned __int16)(pvData - 48) > 1u )
        goto LABEL_3;
      v15 = 0;
      v16 = (_WORD)pvData == 49;
    }
    LOBYTE(v15) = v16;
    if ( !v15 )
      return 0LL;
  }
LABEL_3:
  pvData = 0LL;
  QueryService = a2->QueryService;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&pvData);
  v5 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))QueryService)(
         a2,
         &SID_InputHostLayout,
         &GUID_3a67c20b_df2d_4437_a761_0c41b441ac25,
         &pvData);
  if ( v5 >= 0 )
    v5 = (*(__int64 (__fastcall **)(__int64, unsigned __int64, char *))(*(_QWORD *)pvData + 24LL))(
           pvData,
           ((unsigned __int64)this + 56) & -(__int64)(this != 0LL),
           (char *)this + 88);
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&pvData);
  if ( v5 >= 0 )
  {
    pvData = 0LL;
    v6 = a2->QueryService;
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&pvData);
    v7 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, __int64 *))v6)(
           a2,
           &SID_ImmersiveShellHookService,
           &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
           &pvData);
    if ( v7 >= 0 )
    {
      pdwType = (_DWORD)this + 92;
      v7 = (*(__int64 (__fastcall **)(__int64, void *, __int64, unsigned __int64))(*(_QWORD *)pvData + 24LL))(
             pvData,
             &unk_180492828,
             2LL,
             ((unsigned __int64)this + 64) & -(__int64)(this != 0LL));
    }
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&pvData);
    if ( v7 >= 0 )
    {
      v8 = a2->QueryService;
      Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 29);
      if ( ((int (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))v8)(
             a2,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             &GUID_1841c6d7_4f9d_42c0_af41_8747538f10e5,
             (char *)this + 232) >= 0 )
      {
        v9 = a2->QueryService;
        Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 30);
        ((void (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))v9)(
          a2,
          &SID_IImmersiveMonitorService,
          &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
          (char *)this + 240);
      }
    }
  }
  v10 = a2->QueryService;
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
      (void *)0x160,
      (unsigned int)"shell\\twinui\\keyboardocclusionmitigation\\lib\\keyboardocclusionmitigation.cpp",
      (const char *)(unsigned int)v12,
      pdwType);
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
      return 0LL;
    v17 = 355LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v17,
    (unsigned int)"shell\\twinui\\keyboardocclusionmitigation\\lib\\keyboardocclusionmitigation.cpp",
    (const char *)(unsigned int)v13,
    pdwType);
  return (unsigned int)v13;
}
