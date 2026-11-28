/*
 * XREFs of ?QueryContextMenu@OOPContextMenuWrapper@@UEAAJPEAUHMENU__@@IIII@Z @ 0x1802BD760
 * Callers:
 *     ?QueryContextMenu@OOPContextMenuWrapper@@W7EAAJPEAUHMENU__@@IIII@Z @ 0x18016B950 (-QueryContextMenu@OOPContextMenuWrapper@@W7EAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@OOPContextMenuWrapper@@WBA@EAAJPEAUHMENU__@@IIII@Z @ 0x18016B970 (-QueryContextMenu@OOPContextMenuWrapper@@WBA@EAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIContextMenu@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802BA668 (--$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIContextMenu@@@WRL@Mi.c)
 *     ?StoreHBITMAPsCreatedDuringRemoteCalls@OOPContextMenuWrapper@@AEAAJPEAUHMENU__@@II@Z @ 0x1802BE4E4 (-StoreHBITMAPsCreatedDuringRemoteCalls@OOPContextMenuWrapper@@AEAAJPEAUHMENU__@@II@Z.c)
 */

__int64 __fastcall OOPContextMenuWrapper::QueryContextMenu(
        OOPContextMenuWrapper *this,
        HMENU a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        unsigned int a6)
{
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  int v13; // eax
  int v14; // edi
  void *v16; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v16 = 0LL;
  v10 = Microsoft::WRL::AgileRef::As<IContextMenu>((OOPContextMenuWrapper *)((char *)this + 40), &v16);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 528LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_8;
  }
  v10 = (*(__int64 (__fastcall **)(void *, HMENU, _QWORD, _QWORD, unsigned int, unsigned int))(*(_QWORD *)v16 + 24LL))(
          v16,
          a2,
          a3,
          a4,
          a5,
          a6);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 532LL;
    goto LABEL_5;
  }
  v13 = OOPContextMenuWrapper::StoreHBITMAPsCreatedDuringRemoteCalls(this, a2, a4, a5);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x215,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\defcm.cpp",
      (const char *)(unsigned int)v13);
    v11 = v14;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
  return v11;
}
