/*
 * XREFs of ?QueryContextMenu@OOPContextMenuWrapper@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180278D20
 * Callers:
 *     ?QueryContextMenu@OOPContextMenuWrapper@@W7EAAJPEAUHMENU__@@IIII@Z @ 0x180138040 (-QueryContextMenu@OOPContextMenuWrapper@@W7EAAJPEAUHMENU__@@IIII@Z.c)
 *     ?QueryContextMenu@OOPContextMenuWrapper@@WBA@EAAJPEAUHMENU__@@IIII@Z @ 0x180138060 (-QueryContextMenu@OOPContextMenuWrapper@@WBA@EAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?StoreHBITMAPsCreatedDuringRemoteCalls@OOPContextMenuWrapper@@AEAAJPEAUHMENU__@@II@Z @ 0x1801176D8 (-StoreHBITMAPsCreatedDuringRemoteCalls@OOPContextMenuWrapper@@AEAAJPEAUHMENU__@@II@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ @ 0x1801ED8A0 (--1-$ComPtr@UIApplicationAssociationRegistration@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIContextMenu@@@WRL@Microsoft@@@Details@12@@Z @ 0x180276F28 (--$As@UIContextMenu@@@AgileRef@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIContextMenu@@@WRL@Mi.c)
 */

__int64 __fastcall OOPContextMenuWrapper::QueryContextMenu(
        OOPContextMenuWrapper *this,
        HMENU a2,
        unsigned int a3,
        UINT a4,
        UINT a5,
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
    v12 = 535LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v12,
      (int)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_8;
  }
  v10 = (*(__int64 (__fastcall **)(void *, HMENU, _QWORD, _QWORD, UINT, unsigned int))(*(_QWORD *)v16 + 24LL))(
          v16,
          a2,
          a3,
          a4,
          a5,
          a6);
  v11 = v10;
  if ( v10 < 0 )
  {
    v12 = 539LL;
    goto LABEL_5;
  }
  v13 = OOPContextMenuWrapper::StoreHBITMAPsCreatedDuringRemoteCalls(this, a2, a4, a5);
  v14 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21C,
      (int)"shell\\shell32\\defcm.cpp",
      (const char *)(unsigned int)v13);
    v11 = v14;
  }
LABEL_8:
  Microsoft::WRL::ComPtr<IApplicationAssociationRegistration>::~ComPtr<IApplicationAssociationRegistration>((__int64 *)&v16);
  return v11;
}
