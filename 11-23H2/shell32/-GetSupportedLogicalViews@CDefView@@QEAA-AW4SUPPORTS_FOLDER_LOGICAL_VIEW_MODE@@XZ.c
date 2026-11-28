/*
 * XREFs of ?GetSupportedLogicalViews@CDefView@@QEAA?AW4SUPPORTS_FOLDER_LOGICAL_VIEW_MODE@@XZ @ 0x18036E748
 * Callers:
 *     _lambda_16c53df8719282c89666fc44e0c1c168_::operator() @ 0x18012CEAC (_lambda_16c53df8719282c89666fc44e0c1c168_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::GetSupportedLogicalViews(__int64 a1)
{
  int (__fastcall ***v1)(_QWORD, GUID *, __int64 *); // rdi
  int (__fastcall *v2)(_QWORD, GUID *, __int64 *); // rbx
  unsigned int v3; // ebx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF

  v1 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(a1 + 904);
  if ( v1 )
  {
    v5 = 0LL;
    v2 = **v1;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
    if ( v2(v1, &GUID_a8e312a2_2e49_4ffc_8ef8_aeba1f727c76, &v5) >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
      return v3;
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  }
  return 0LL;
}
