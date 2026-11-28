/*
 * XREFs of ?_ConnectToView@CProperTreeHost@@AEAAJH@Z @ 0x180017BCC
 * Callers:
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x180021880 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F748 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIConnectionPointContainer@@@@YAXPEAPEAUIConnectionPointContainer@@@Z @ 0x18006C5A0 (--$SafeRelease@UIConnectionPointContainer@@@@YAXPEAPEAUIConnectionPointContainer@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CProperTreeHost::_ConnectToView(CProperTreeHost *this, BOOL a2)
{
  char *v4; // r14
  char *v5; // rbx
  HRESULT Service; // esi
  IUnknown **v8; // r15
  void *v9; // rbx
  int (__fastcall *v10)(void *, GUID *, __int64 *); // rdi
  __int64 v11; // rdi
  int (__fastcall *v12)(__int64, GUID *, __int64 *); // rbx
  __int64 v13; // [rsp+30h] [rbp-20h] BYREF
  __int64 v14; // [rsp+38h] [rbp-18h] BYREF
  void *ppvOut; // [rsp+40h] [rbp-10h] BYREF

  v4 = (char *)this + 416;
  if ( a2 )
  {
    if ( *(_QWORD *)v4 )
    {
      v8 = (IUnknown **)((char *)this + 464);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 56),
             &IID_IWebBrowserApp,
             &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
             (void **)this + 58) >= 0
        || (Service = IUnknown_QueryService(
                        *((IUnknown **)this + 56),
                        (const GUID *const)&SID_STopLevelBrowser,
                        &GUID_b196b284_bab4_101a_b69c_00aa00341d07,
                        (void **)v8),
            Service >= 0) )
      {
        Service = ConnectToConnectionPoint(
                    (IUnknown *)(((unsigned __int64)this + 392) & -(__int64)(this != 0LL)),
                    &DIID_DWebBrowserEvents2,
                    a2,
                    *v8,
                    (DWORD *)this + 110,
                    0LL);
      }
    }
    else
    {
      Service = -2147467259;
    }
  }
  else
  {
    v5 = (char *)this + 464;
    Service = ConnectToConnectionPoint(
                (IUnknown *)(((unsigned __int64)this + 392) & -(__int64)(this != 0LL)),
                &DIID_DWebBrowserEvents2,
                0,
                *((IUnknown **)this + 58),
                (DWORD *)this + 110,
                0LL);
    SafeRelease<IConnectionPointContainer>(v5);
  }
  ppvOut = 0LL;
  if ( *(_QWORD *)v4 )
  {
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&ppvOut);
    if ( IUnknown_QueryService(
           *((IUnknown **)this + 56),
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut) >= 0 )
    {
      v14 = 0LL;
      v9 = ppvOut;
      v10 = **(int (__fastcall ***)(void *, GUID *, __int64 *))ppvOut;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      if ( v10(v9, &GUID_9cc22886_dc8e_11d2_b1d0_00c04f8eeb3e, &v14) >= 0 )
      {
        v13 = 0LL;
        v11 = *(_QWORD *)v4;
        v12 = ***(int (__fastcall ****)(__int64, GUID *, __int64 *))v4;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
        if ( v12(v11, &GUID_c0a651f5_b48b_11d2_b5ed_006097c686f6, &v13) >= 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v13 + 24LL))(v13, v14);
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      }
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    }
  }
  Microsoft::WRL::ComPtr<IResultShape>::InternalRelease(&ppvOut);
  return (unsigned int)Service;
}
