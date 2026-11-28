/*
 * XREFs of ?HandleMenuMsg@OOPContextMenuWrapper@@UEAAJI_K_J@Z @ 0x180278310
 * Callers:
 *     ?HandleMenuMsg@OOPContextMenuWrapper@@W7EAAJI_K_J@Z @ 0x180137FE0 (-HandleMenuMsg@OOPContextMenuWrapper@@W7EAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z @ 0x1801FDB9C (-InternalResolve@AgileRef@WRL@Microsoft@@IEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall OOPContextMenuWrapper::HandleMenuMsg(
        OOPContextMenuWrapper *this,
        unsigned int a2,
        __int64 a3,
        __int64 a4)
{
  Microsoft::WRL::AgileRef *v7; // rbx
  int v8; // ebx
  int v9; // eax
  void *v11; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v11 = 0LL;
  v7 = (OOPContextMenuWrapper *)((char *)this + 32);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  v8 = Microsoft::WRL::AgileRef::InternalResolve(v7, &GUID_000214f4_0000_0000_c000_000000000046, &v11);
  if ( v8 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, __int64))(*(_QWORD *)v11 + 48LL))(v11, a2, a3, a4);
    v8 = v9;
    if ( v9 >= 0 )
      v8 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x235,
        (int)"shell\\shell32\\defcm.cpp",
        (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
  return (unsigned int)v8;
}
