/*
 * XREFs of ?TranslateAcceleratorW@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x1800A7A00
 * Callers:
 *     ?TranslateAcceleratorIO@CDefView@@UEAAJPEAUtagMSG@@@Z @ 0x180234790 (-TranslateAcceleratorIO@CDefView@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800A7C60 (-QueryService@CDefView@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::TranslateAcceleratorW(CDefView *this, struct tagMSG *a2)
{
  void *v4; // rcx
  UINT message; // r8d
  WPARAM wParam; // rax
  const wchar_t *v7; // rdx
  __int64 v8; // rcx
  UINT v9; // eax
  char v10; // si
  HWND Focus; // rax
  __int64 result; // rax
  void *v13; // [rsp+20h] [rbp-18h] BYREF

  v13 = 0LL;
  if ( CDefView::QueryService(
         (CDefView *)((char *)this + 200),
         &GUID_0aee655f_9b0f_493f_9843_a4a0abbe928f,
         &GUID_0aee655f_9b0f_493f_9843_a4a0abbe928f,
         &v13) >= 0 )
  {
    v4 = v13;
    if ( !v13 )
      goto LABEL_12;
    if ( (*(unsigned int (__fastcall **)(void *))(*(_QWORD *)v13 + 56LL))(v13) )
    {
      message = a2->message;
      if ( ((message - 256) & 0xFFFFFFFB) == 0 )
      {
        wParam = a2->wParam;
        if ( wParam == 121 || wParam == 18 || wParam == 27 )
        {
          v7 = L"KEYDOWN";
          if ( message != 256 )
            v7 = L"SYSKEYDOWN";
          (*(void (__fastcall **)(void *, const wchar_t *))(*(_QWORD *)v13 + 48LL))(v13, v7);
          Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&v13);
          return 0LL;
        }
      }
    }
  }
  v4 = v13;
LABEL_12:
  if ( v4 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 16LL))(v4);
  }
  if ( (*((_BYTE *)this + 808) & 0x20) != 0
    || (v8 = *((_QWORD *)this + 128)) != 0 && !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 56LL))(v8) )
  {
    if ( a2->message - 256 > 2 )
      return 1LL;
    TranslateMessage(a2);
    DispatchMessageW(a2);
    return 0LL;
  }
  v9 = a2->message;
  if ( v9 == 257 || v9 - 256 > 9 )
  {
    v10 = 0;
  }
  else
  {
    v10 = 1;
    *((_DWORD *)this + 363) = 5;
  }
  if ( *((_DWORD *)this + 361)
    || !*((_QWORD *)this + 81)
    || (Focus = GetFocus(), (unsigned int)SHIsChildOrSelf(*((_QWORD *)this + 81), Focus))
    || !TranslateAcceleratorW(*((HWND *)this + 80), *((HACCEL *)this + 82), a2) )
  {
    result = IUnknown_TranslateAcceleratorIO(*((_QWORD *)this + 155), a2);
  }
  else
  {
    result = 0LL;
  }
  if ( v10 )
    *((_DWORD *)this + 363) = 0;
  return result;
}
