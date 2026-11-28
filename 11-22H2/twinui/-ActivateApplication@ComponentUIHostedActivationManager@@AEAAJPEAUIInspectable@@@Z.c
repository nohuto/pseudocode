/*
 * XREFs of ?ActivateApplication@ComponentUIHostedActivationManager@@AEAAJPEAUIInspectable@@@Z @ 0x180309520
 * Callers:
 *     _lambda_f5f5644f3d381e3c0e6390ec26aee0a4_::operator() @ 0x1803093DC (_lambda_f5f5644f3d381e3c0e6390ec26aee0a4_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F98C (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800104A4 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@@12W4ACTIVATEOPTIONSINTERNAL@@PEAPEAU2@@Z @ 0x18024FC84 (-ActivateApplicationReturnsAppForExperienceBootstrapping@@YAJPEAUIUnknown@@PEBGPEAUIInspectable@.c)
 *     ?CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIApplicationActivationManagerPriv@@@Z @ 0x18025014C (-CoCreateActivationManagerAndSetProperties@@YAJPEAUIBuffer@Streams@Storage@Windows@@PEAPEAUIAppl.c)
 *     ?InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x18030B71C (-InitializeActivationPropertySetAndSerialize@ComponentUIHostedActivationManager@@AEAAJPEAPEAUIBu.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ComponentUIHostedActivationManager::ActivateApplication(
        ComponentUIHostedActivationManager *this,
        struct IInspectable *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 **); // rdi
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 **); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  int v10; // eax
  int v11; // eax
  __int64 v12; // rdx
  __int128 v14; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  struct Windows::Storage::Streams::IBuffer *v16; // [rsp+80h] [rbp+30h] BYREF
  struct IApplicationActivationManagerPriv *v17; // [rsp+90h] [rbp+40h] BYREF
  __int64 *v18; // [rsp+98h] [rbp+48h] BYREF

  v18 = 0LL;
  v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 **))*((_QWORD *)this + 34);
  v5 = **v4;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  v6 = v5(v4, &GUID_88142b7c_1ba3_4f41_b143_8404272b2d4d, &v18);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 359LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_15;
  }
  v9 = *v18;
  v14 = *(_OWORD *)((char *)this + 180);
  v6 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v9 + 56))(v18, &v14);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 363LL;
    goto LABEL_5;
  }
  v16 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v16);
  v10 = ComponentUIHostedActivationManager::InitializeActivationPropertySetAndSerialize(this, &v16);
  v7 = v10;
  if ( v10 >= 0 )
  {
    v17 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
    v11 = CoCreateActivationManagerAndSetProperties(v16, &v17);
    v7 = v11;
    if ( v11 >= 0 )
    {
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 30);
      v11 = ActivateApplicationReturnsAppForExperienceBootstrapping(
              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))v17,
              *((const WCHAR **)this + 39),
              (__int64)a2,
              *((const WCHAR **)this + 36),
              *((_QWORD *)this + 34),
              *((_DWORD *)this + 51),
              (_QWORD *)this + 30);
      v7 = v11;
      if ( v11 >= 0 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
        Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v16);
        v7 = 0;
        goto LABEL_15;
      }
      v12 = 380LL;
    }
    else
    {
      v12 = 369LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v11);
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v17);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16E,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease((__int64 *)&v16);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
  return v7;
}
