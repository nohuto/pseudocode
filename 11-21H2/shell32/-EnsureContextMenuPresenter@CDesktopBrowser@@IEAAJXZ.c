/*
 * XREFs of ?EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ @ 0x180531CA8
 * Callers:
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180086770 (-QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800225C0 (-InternalRelease@-$ComPtr@UIAgileReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1AgileRef@WRL@Microsoft@@QEAA@XZ @ 0x1801FB418 (--1AgileRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1805319E8 (--4-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::EnsureContextMenuPresenter(CDesktopBrowser *this)
{
  __int64 *v2; // rsi
  HRESULT v3; // eax
  unsigned int v4; // ebx
  __int64 v5; // rdx
  LPVOID ppv; // [rsp+40h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 712);
  if ( !*((_QWORD *)this + 89) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IAgileReference>::InternalRelease((__int64 *)&ppv);
    v3 = CoCreateInstance(
           &GUID_86ca1aa0_34aa_4e8b_a509_50c905bae2a2,
           0LL,
           1u,
           &GUID_0aee655f_9b0f_493f_9843_a4a0abbe928f,
           &ppv);
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 3992LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v3);
      Microsoft::WRL::AgileRef::~AgileRef((__int64 *)&ppv);
      return v4;
    }
    v3 = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned __int64, _QWORD, int, unsigned __int64))(*(_QWORD *)ppv + 24LL))(
           ppv,
           1LL,
           ((unsigned __int64)this + 80) & -(__int64)(this != 0LL),
           *((_QWORD *)this + 18),
           1,
           ((unsigned __int64)this + 16) & -(__int64)(this != 0LL));
    v4 = v3;
    if ( v3 < 0 )
    {
      v5 = 3996LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IContextMenuPresenter>::operator=(v2, (__int64 *)&ppv);
    Microsoft::WRL::AgileRef::~AgileRef((__int64 *)&ppv);
  }
  return 0LL;
}
