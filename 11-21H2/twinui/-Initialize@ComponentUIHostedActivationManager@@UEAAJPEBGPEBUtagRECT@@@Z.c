/*
 * XREFs of ?Initialize@ComponentUIHostedActivationManager@@UEAAJPEBGPEBUtagRECT@@@Z @ 0x1803140D0
 * Callers:
 *     ?OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x180314860 (-OnActivationBegin@ComponentUIHostedActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWN.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014640 (-InternalRelease@-$ComPtr@UIViewEventDispatcher@ViewManagerInterop@Shell@Internal@Windows@@@WRL@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___ @ 0x1803119C8 (wil--ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ComponentUIHostedActivationManager::Initialize(
        ComponentUIHostedActivationManager *this,
        const unsigned __int16 *a2,
        const struct tagRECT *a3)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rdx
  void *v7; // rbx
  __int64 (__fastcall *v8)(void *, _QWORD, __int64 *); // rdi
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, _QWORD, char *); // rsi
  __int64 (__fastcall ***v11)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v12)(_QWORD, GUID *, __int64 *); // rbx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  void *ppIFactory; // [rsp+20h] [rbp-20h] BYREF
  __int64 v19[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  __int64 v21; // [rsp+70h] [rbp+30h] BYREF
  const unsigned __int16 *v22; // [rsp+78h] [rbp+38h] BYREF
  __int64 v23; // [rsp+88h] [rbp+48h] BYREF

  v22 = a2;
  if ( !*((_QWORD *)this + 37) )
  {
    ppIFactory = 0LL;
    v23 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
    v4 = D2D1CreateFactory(
           D2D1_FACTORY_TYPE_SINGLE_THREADED,
           &GUID_bb12d362_daee_4b9a_aa1d_14ba401cfa1f,
           0LL,
           &ppIFactory);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 512LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v6,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)(unsigned int)v4);
LABEL_16:
      Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v23);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
      return v5;
    }
    v7 = ppIFactory;
    v8 = *(__int64 (__fastcall **)(void *, _QWORD, __int64 *))(*(_QWORD *)ppIFactory + 136LL);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v23);
    v4 = v8(v7, *((_QWORD *)this + 27), &v23);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 513LL;
      goto LABEL_8;
    }
    v9 = v23;
    v10 = *(__int64 (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v23 + 32LL);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
    v4 = v10(v9, 0LL, (char *)this + 304);
    v5 = v4;
    if ( v4 < 0 )
    {
      v6 = 514LL;
      goto LABEL_8;
    }
    v21 = 0LL;
    v11 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 26);
    v12 = **v11;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v13 = v12(v11, &GUID_c37ea93a_e7aa_450d_b16f_9746cb0407f3, &v21);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = (unsigned int)v13;
      v15 = 518LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        (const char *)v14);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
      goto LABEL_16;
    }
    v19[0] = (__int64)this - 48;
    v19[1] = (__int64)&v22;
    v19[2] = (__int64)&v21;
    v16 = wil::ResultFromException__lambda_f8f4da277c4e3eaa497e0049082f70e8___(v19);
    v5 = v16;
    if ( v16 < 0 )
    {
      v14 = (unsigned int)v16;
      v15 = 522LL;
      goto LABEL_15;
    }
    if ( !*((_QWORD *)this + 37) )
    {
      v5 = -2147024882;
      v14 = 2147942414LL;
      v15 = 523LL;
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher>::InternalRelease(&v23);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppIFactory);
  }
  return 0LL;
}
