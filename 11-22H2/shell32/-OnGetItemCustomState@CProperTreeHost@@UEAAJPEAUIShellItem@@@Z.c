/*
 * XREFs of ?OnGetItemCustomState@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x180526A80
 * Callers:
 *     <none>
 * Callees:
 *     ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x1800283AC (-IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CProperTreeHost::OnGetItemCustomState(CProperTreeHost *this, struct IShellItem *a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rdi
  __int64 (__fastcall *v5)(_QWORD, GUID *, __int64 *); // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( IShellItem_IsPinnedToQuickAccess(a2) )
  {
    v10 = 0LL;
    v4 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 6);
    v5 = **v4;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
    v6 = v5(v4, &GUID_eeff4416_c8aa_4bb6_b4fe_ae3893eef120, &v10);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 1856LL;
LABEL_6:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v8,
        (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        (const char *)(unsigned int)v6);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
      return v7;
    }
    v6 = (*(__int64 (__fastcall **)(__int64, struct IShellItem *, _QWORD))(*(_QWORD *)v10 + 64LL))(
           v10,
           a2,
           *((unsigned int *)this + 55));
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 1857LL;
      goto LABEL_6;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v10);
  }
  return 0LL;
}
