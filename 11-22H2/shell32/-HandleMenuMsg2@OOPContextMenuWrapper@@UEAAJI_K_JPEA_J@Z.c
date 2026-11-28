/*
 * XREFs of ?HandleMenuMsg2@OOPContextMenuWrapper@@UEAAJI_K_JPEA_J@Z @ 0x1802BC5F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1800E1D70 (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OOPContextMenuWrapper::HandleMenuMsg2(
        OOPContextMenuWrapper *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5)
{
  Microsoft::WRL::AgileRef *v8; // rbx
  int v9; // ebx
  int v10; // eax
  void *v12; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v12 = 0LL;
  v8 = (OOPContextMenuWrapper *)((char *)this + 24);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  v9 = Microsoft::WRL::AgileRef::InternalResolve(v8, &GUID_bcfce0a0_ec17_11d0_8d10_00a0c90f2719, &v12);
  if ( v9 >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64, __int64 *))(*(_QWORD *)v12 + 56LL))(
            v12,
            a2,
            a3,
            a4,
            a5);
    v9 = v10;
    if ( v10 >= 0 )
      v9 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x237,
        (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
        (const char *)(unsigned int)v10);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v9;
}
