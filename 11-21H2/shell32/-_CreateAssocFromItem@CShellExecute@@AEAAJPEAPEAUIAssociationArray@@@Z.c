/*
 * XREFs of ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x1800BA6CC
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXXZ @ 0x1800A8D2C (-_DoExecute@CShellExecute@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ILFindLastID @ 0x18008BD80 (ILFindLastID.c)
 *     ILClone @ 0x18008BDB0 (ILClone.c)
 *     SHBindToObject @ 0x18008BEC0 (SHBindToObject.c)
 *     ILRemoveLastID @ 0x1800BA9B0 (ILRemoveLastID.c)
 *     SHGetUIObjectOfItem @ 0x1800BAA24 (SHGetUIObjectOfItem.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExecute::_CreateAssocFromItem(CShellExecute *this, struct IAssociationArray **a2)
{
  const ITEMIDLIST *v4; // rsi
  ITEMIDLIST *v5; // rax
  ITEMIDLIST *v6; // rdi
  HRESULT v7; // ebx
  unsigned int ID; // eax
  int v9; // ebx
  int v10; // ebx
  void *ppv; // [rsp+30h] [rbp-38h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, GUID *, struct IAssociationArray **); // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  v4 = (const ITEMIDLIST *)*((_QWORD *)this + 10);
  v13 = 0LL;
  ppv = 0LL;
  if ( !v4 )
    goto LABEL_7;
  v5 = ILClone(v4);
  v6 = v5;
  if ( !v5
    || (ILRemoveLastID(v5),
        v7 = SHBindToObject(0LL, v6, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &ppv),
        CoTaskMemFree(v6),
        v7 < 0)
    || (ID = (unsigned int)ILFindLastID(v4),
        v9 = SHGetUIObjectOfItem(
               (_DWORD)ppv,
               ID,
               0,
               (unsigned int)&GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57,
               (__int64)&v13),
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv),
        v9 < 0)
    || (v10 = (**v13)(v13, &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f, a2), v10 < 0) )
  {
LABEL_7:
    v10 = -2147023741;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  return (unsigned int)v10;
}
