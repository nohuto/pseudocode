/*
 * XREFs of ?Execute@COpenDefaultLocationCommand@@UEAAJXZ @ 0x180031490
 * Callers:
 *     <none>
 * Callees:
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x1800315B8 (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z @ 0x180031638 (-_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z.c)
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ @ 0x180031760 (-GetFileExplorerDefaultNavigationTarget@@YA-AW4NavigationTarget@FileExplorer@Shell@Internal@Wind.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180031CB4 (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ??$InitialNavToDefaultLocation@PEBGW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@@FileExplorerTelemetry@@SAX$$QEAPEBG$$QEAW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@@Z @ 0x180032938 (--$InitialNavToDefaultLocation@PEBGW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@@File.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x180032A54 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x180070A94 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenDefaultLocationCommand::Execute(COpenDefaultLocationCommand *this)
{
  COpenDefaultLocationCommand *v2; // rcx
  int NavTarget; // ebx
  void (__fastcall ***v4)(_QWORD, GUID *, _BYTE *); // rbx
  int FileExplorerDefaultNavigationTarget; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v7; // [rsp+28h] [rbp-D8h] BYREF
  struct IShellItem *v8[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v9[16]; // [rsp+40h] [rbp-C0h] BYREF
  CHAR *v10; // [rsp+50h] [rbp-B0h]
  CHAR pszDst[72]; // [rsp+A8h] [rbp-58h] BYREF
  _BYTE v12[48]; // [rsp+F0h] [rbp-10h] BYREF

  v8[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v8);
  NavTarget = COpenDefaultLocationCommand::_GetNavTarget(v2, v8);
  if ( NavTarget >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v9, v8[0]);
    v4 = (void (__fastcall ***)(_QWORD, GUID *, _BYTE *))*((_QWORD *)this + 5);
    SafeRelease<IUnknown>(v12);
    if ( v4 )
      (**v4)(v4, &GUID_00000000_0000_0000_c000_000000000046, v12);
    SHUnicodeToAnsi(*((PCWSTR *)this + 17), pszDst, 64);
    v10 = pszDst;
    FileExplorerDefaultNavigationTarget = GetFileExplorerDefaultNavigationTarget();
    v7 = *((_QWORD *)this + 17);
    FileExplorerTelemetry::InitialNavToDefaultLocation<unsigned short const *,enum Windows::Internal::Shell::FileExplorer::NavigationTarget>(
      &v7,
      &FileExplorerDefaultNavigationTarget);
    NavTarget = CExecuteItem::Execute((CExecuteItem *)v9);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v9);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v8);
  return (unsigned int)NavTarget;
}
