/*
 * XREFs of ?InvokeMinimizeCommand@CShellChromeControls@@UEAAJPEAUIImmersiveApplication@@W4CHROME_CONTROLS_SOURCE@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SiteUnk@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CShellChromeControls::InvokeMinimizeCommand(__int64 a1, __int64 a2)
{
  __int64 *v4; // rax
  HRESULT v5; // ebx
  int v6; // eax
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  __int64 *v10; // rax
  unsigned __int64 v11; // r9
  __int64 v12; // rdx
  int v13; // eax
  void *ppvOut; // [rsp+20h] [rbp-10h] BYREF
  __int64 v15; // [rsp+28h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v17; // [rsp+50h] [rbp+20h] BYREF
  void *v18; // [rsp+68h] [rbp+38h] BYREF

  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  v4 = CWRLObjectWithGITSite::SiteUnk(a1 - 136, (__int64 *)&v18);
  v5 = IUnknown_QueryService(
         (IUnknown *)*v4,
         (const GUID *const)&SID_FullScreenManager,
         &GUID_f0093591_bfa3_471f_b9f0_f17f8a979c6d,
         &ppvOut);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v18);
  if ( v5 < 0 )
  {
    v8 = (unsigned int)v5;
    v9 = 285LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)v8);
    goto LABEL_5;
  }
  v6 = (*(__int64 (__fastcall **)(void *, __int64, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, a2, &v17);
  v5 = v6;
  if ( v6 < 0 )
  {
    v8 = (unsigned int)v6;
    v9 = 286LL;
    goto LABEL_8;
  }
  if ( v17 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    v10 = CWRLObjectWithGITSite::SiteUnk(a1 - 136, &v15);
    v5 = IUnknown_QueryService((IUnknown *)*v10, &stru_1804CAC30, &GUID_103231ae_04cb_4e5e_b63d_e3ce47cd0f0a, &v18);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v15);
    if ( v5 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(void *, __int64, __int64))(*(_QWORD *)v18 + 56LL))(v18, a2, 1LL);
      v5 = v13;
      if ( v13 >= 0 )
      {
        goto LABEL_12;
      }
      v11 = (unsigned int)v13;
      v12 = 291LL;
    }
    else
    {
      v11 = (unsigned int)v5;
      v12 = 290LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\chromecontrols\\lib\\chromecontrols.cpp",
      (const char *)v11);
LABEL_12:
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&v18);
    goto LABEL_5;
  }
  v5 = 0;
LABEL_5:
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)&ppvOut);
  return (unsigned int)v5;
}
