/*
 * XREFs of ?EnsureContextMenuPresenter@CDesktopBrowser@@IEAAJXZ @ 0x1805CBC24
 * Callers:
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18007CCD0 (-QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ @ 0x18005DD78 (-InternalRelease@-$ComPtr@UIResultShape@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180246658 (--1-$ComPtr@UIShellItemArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??4?$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1805CB884 (--4-$ComPtr@UIContextMenuPresenter@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopBrowser::EnsureContextMenuPresenter(CDesktopBrowser *this)
{
  __int64 *v2; // rdi
  HRESULT v3; // eax
  int v4; // ebx
  __int64 v5; // rdx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = (__int64 *)((char *)this + 792);
  if ( !*((_QWORD *)this + 99) )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<IResultShape>::InternalRelease((__int64 *)&ppv);
    v3 = CoCreateInstance(
           &GUID_86ca1aa0_34aa_4e8b_a509_50c905bae2a2,
           0LL,
           1u,
           &GUID_37a472f7_63cf_4ccf_a88b_5231a3c7d8b6,
           &ppv);
    v4 = v3;
    if ( v3 < 0 )
    {
      if ( v3 == -2147221164 || (unsigned int)(v3 + 2147467263) <= 1 || v3 == -2147024770 || v3 == -2147221231 )
        goto LABEL_8;
      v5 = 5336LL;
      goto LABEL_13;
    }
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64, unsigned __int64, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
           ppv,
           1LL,
           ((unsigned __int64)this + 80) & -(__int64)(this != 0LL),
           *((_QWORD *)this + 18),
           1);
    if ( v4 < 0 )
    {
      if ( v4 == -2147467259 )
      {
        v4 = -2147467259;
LABEL_8:
        Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>((__int64 *)&ppv);
        return (unsigned int)v4;
      }
      v5 = 5341LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v5,
        (int)"shell\\shell32\\unicpp\\desktop.cpp",
        (const char *)(unsigned int)v4);
      goto LABEL_8;
    }
    Microsoft::WRL::ComPtr<IContextMenuPresenter>::operator=(v2, (__int64 *)&ppv);
    Microsoft::WRL::ComPtr<IShellItemArray>::~ComPtr<IShellItemArray>((__int64 *)&ppv);
  }
  return 0LL;
}
