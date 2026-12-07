/*
 * XREFs of CShellChromeControls::_RunAsyncTask__lambda_b4408a38a4e0970ea02cd41acaea5a49___
 * Callers:
 *     ?InvokeTapAndSend@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_xfg_dispatch_icall_nop
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_d73b1e61c7ee256011cecfcd7737e203___
 */

__int64 __fastcall CShellChromeControls::_RunAsyncTask__lambda_b4408a38a4e0970ea02cd41acaea5a49___(
        __int64 a1,
        __int64 *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(__int64 *, _QWORD, GUID *, __int64 *); // rbx
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64 *, __int64 *); // rbx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v17; // [rsp+50h] [rbp-10h] BYREF
  __int64 v18; // [rsp+58h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 v20; // [rsp+88h] [rbp+28h] BYREF
  __int64 v21; // [rsp+98h] [rbp+38h] BYREF

  v2 = *a2;
  v21 = 0LL;
  v5 = *(__int64 (__fastcall **)(__int64 *, _QWORD, GUID *, __int64 *))(v2 + 24);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  v6 = v5(a2, 0LL, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, &v21);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 312LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_12;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v21 + 32LL))(v21, &v15);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 315LL;
    goto LABEL_5;
  }
  v9 = *a2;
  v20 = 0LL;
  v10 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v9 + 232);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v20);
  v11 = v10(a2, &v20);
  v7 = v11;
  if ( v11 >= 0 )
  {
    CWRLObjectWithGITSite::SiteUnk(a1, &v14);
    v16[1] = v15;
    v17 = v20;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
    v18 = v14;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
    v7 = Windows::Internal::ComTaskPool::QueueTask__lambda_d73b1e61c7ee256011cecfcd7737e203___(v12, v16);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v18);
    Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v17);
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        325LL,
        (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
        (const char *)(unsigned int)v7);
    }
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v14);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      319LL,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)(unsigned int)v11);
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v20);
LABEL_12:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v21);
  return (unsigned int)v7;
}
