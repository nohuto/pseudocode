/*
 * XREFs of ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x180096220
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FF794 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 * Callees:
 *     SHGetUIObjectOf @ 0x180012158 (SHGetUIObjectOf.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExecute::_CreateAssocFromItem(LPCITEMIDLIST *this, struct IAssociationArray **a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  __int64 (__fastcall ***v7)(_QWORD, GUID *, struct IAssociationArray **); // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  if ( (int)SHGetUIObjectOf(this[9], v4, (__int64)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &v7) < 0
    || (v5 = (**v7)(v7, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, a2), v5 < 0) )
  {
    v5 = -2147023741;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  return (unsigned int)v5;
}
