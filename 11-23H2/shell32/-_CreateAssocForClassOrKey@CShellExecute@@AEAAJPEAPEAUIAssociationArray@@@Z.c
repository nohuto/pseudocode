/*
 * XREFs of ?_CreateAssocForClassOrKey@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x1802765B8
 * Callers:
 *     ?_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z @ 0x1800FFE44 (-_DoExecute@CShellExecute@@AEAAXAEAVShellExecuteNormal@ShellExecuteProvider@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CShellExecute::_CreateAssocForClassOrKey(CShellExecute *this, struct IAssociationArray **a2)
{
  HRESULT v4; // ebx
  int v5; // eax
  CLSID clsid; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  clsid = CLSID_QueryAssociations;
  v4 = AssocCreate(&clsid, &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57, &ppv);
  if ( v4 >= 0 )
  {
    if ( (*((_BYTE *)this + 176) & 3) == 3 )
    {
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             0LL,
             *((_QWORD *)this + 14),
             0LL);
    }
    else
    {
      if ( (*((_DWORD *)this + 44) & 0x10003) != 1 )
      {
LABEL_7:
        v4 = (**(__int64 (__fastcall ***)(void *, GUID *, struct IAssociationArray **))ppv)(
               ppv,
               &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
               a2);
        goto LABEL_8;
      }
      v5 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
             ppv,
             0LL,
             *((_QWORD *)this + 13),
             0LL,
             0LL);
    }
    v4 = v5;
    if ( v5 >= 0 )
      goto LABEL_7;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v4;
}
