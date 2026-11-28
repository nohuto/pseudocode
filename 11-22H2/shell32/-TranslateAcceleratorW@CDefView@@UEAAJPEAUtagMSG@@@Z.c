/*
 * XREFs of ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x1800C52D0
 * Callers:
 *     ?TranslateAcceleratorIO@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x180377530 (-TranslateAcceleratorIO@CDefView@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800C5550 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID52063793@@@details@wil@@QEAA_NXZ @ 0x18011BC98 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID52063793@@@details@wil@@QEAA_NX.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::TranslateAcceleratorW(CDefView *this, struct tagMSG *a2)
{
  void *v4; // rcx
  WPARAM wParam; // rax
  bool v6; // zf
  __int64 v7; // rax
  const wchar_t *v8; // rdx
  __int64 v9; // rcx
  UINT message; // eax
  char v11; // si
  HWND Focus; // rax
  __int64 result; // rax
  void *v14; // [rsp+20h] [rbp-18h] BYREF

  v14 = 0LL;
  if ( CDefView::QueryService(
         (CDefView *)((char *)this + 200),
         &GUID_37a472f7_63cf_4ccf_a88b_5231a3c7d8b6,
         &GUID_37a472f7_63cf_4ccf_a88b_5231a3c7d8b6,
         &v14) >= 0 )
  {
    v4 = v14;
    if ( !v14 )
      goto LABEL_14;
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v14 + 56LL))(v14) )
    {
      if ( ((a2->message - 256) & 0xFFFFFFFB) == 0 )
      {
        wParam = a2->wParam;
        if ( wParam == 121 || wParam == 18 )
        {
          v6 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID52063793>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_ID52063793>::GetImpl'::`2'::impl) == 0;
          v7 = *(_QWORD *)v14;
          if ( v6 )
          {
            v8 = L"KEYDOWN";
            if ( a2->message != 256 )
              v8 = L"SYSKEYDOWN";
            (*(void (__fastcall **)(void *, const wchar_t *))(v7 + 48))(v14, v8);
          }
          else
          {
            (*(void (**)(void))(v7 + 80))();
          }
          Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&v14);
          return 0LL;
        }
      }
    }
  }
  v4 = v14;
LABEL_14:
  if ( v4 )
  {
    v14 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( (*((_BYTE *)this + 864) & 0x20) != 0
    || (v9 = *((_QWORD *)this + 135)) != 0 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v9 + 56LL))(v9) )
  {
    if ( a2->message - 256 > 2 )
      return 1LL;
    TranslateMessage(a2);
    DispatchMessageW(a2);
    return 0LL;
  }
  message = a2->message;
  if ( message == 257 || message - 256 > 9 )
  {
    v11 = 0;
  }
  else
  {
    v11 = 1;
    *((_DWORD *)this + 369) = 5;
  }
  if ( *((_DWORD *)this + 367)
    || !*((_QWORD *)this + 88)
    || (Focus = GetFocus(), (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 88), Focus))
    || !TranslateAcceleratorW(*((HWND *)this + 87), *((HACCEL *)this + 89), a2) )
  {
    result = IUnknown_TranslateAcceleratorIO(*((_QWORD *)this + 158), a2);
  }
  else
  {
    result = 0LL;
  }
  if ( v11 )
    *((_DWORD *)this + 369) = 0;
  return result;
}
