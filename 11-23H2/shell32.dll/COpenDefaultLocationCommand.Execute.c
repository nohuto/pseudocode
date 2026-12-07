/*
 * XREFs of ?Execute@COpenDefaultLocationCommand@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$InitialNavToDefaultLocation@PEBGW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@@FileExplorerTelemetry@@SAX$$QEAPEBG$$QEAW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@@Z
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z
 *     ??1CExecuteItem@@QEAA@XZ
 *     ?_GetNavTarget@COpenDefaultLocationCommand@@AEAAJPEAPEAUIShellItem@@@Z
 *     ?Execute@CExecuteItem@@QEAAJXZ
 *     ?GetFileExplorerDefaultNavigationTarget@@YA?AW4NavigationTarget@FileExplorer@Shell@Internal@Windows@@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall COpenDefaultLocationCommand::Execute(COpenDefaultLocationCommand *this)
{
  COpenDefaultLocationCommand *v2; // rcx
  __int64 v3; // r8
  int *v4; // r9
  HRESULT NavTarget; // ebx
  void (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  int *v10; // r9
  int FileExplorerDefaultNavigationTarget; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v13; // [rsp+28h] [rbp-D8h] BYREF
  struct IShellItem *v14[2]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-C0h] BYREF
  CHAR *v16; // [rsp+50h] [rbp-B0h]
  CHAR pszDst[72]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v18[6]; // [rsp+F0h] [rbp-10h] BYREF

  v14[0] = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v14);
  NavTarget = COpenDefaultLocationCommand::_GetNavTarget(v2, v14, v3, v4);
  if ( NavTarget >= 0 )
  {
    CExecuteItem::CExecuteItem((CExecuteItem *)v15, v14[0]);
    v6 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 5);
    SafeRelease<IUnknown>(v18);
    if ( v6 )
    {
      (**v6)(v6, &GUID_00000000_0000_0000_c000_000000000046, v18);
    }
    SHUnicodeToAnsi(*((PCWSTR *)this + 17), pszDst, 64);
    v16 = pszDst;
    FileExplorerDefaultNavigationTarget = GetFileExplorerDefaultNavigationTarget(v8, v7, v9, v10);
    v13 = *((_QWORD *)this + 17);
    FileExplorerTelemetry::InitialNavToDefaultLocation<unsigned short const *,enum Windows::Internal::Shell::FileExplorer::NavigationTarget>(
      &v13,
      &FileExplorerDefaultNavigationTarget);
    NavTarget = CExecuteItem::Execute((CExecuteItem *)v15);
    CExecuteItem::~CExecuteItem((CExecuteItem *)v15);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v14);
  return (unsigned int)NavTarget;
}
