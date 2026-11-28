/*
 * XREFs of ??1CACLIShellFolder@@AEAA@XZ @ 0x1803BEDB4
 * Callers:
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1803BF290 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 * Callees:
 *     Pidl_Set @ 0x1800E3E6C (Pidl_Set.c)
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800ED208 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     ??$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z @ 0x1800FD24C (--$SafeRelease@UIEnumIDList@@@@YAXPEAPEAUIEnumIDList@@@Z.c)
 *     ??$SafeRelease@UICancelMethodCalls@@@@YAXPEAPEAUICancelMethodCalls@@@Z @ 0x1803AA684 (--$SafeRelease@UICancelMethodCalls@@@@YAXPEAPEAUICancelMethodCalls@@@Z.c)
 *     ?Release@CShellUrl@@UEAAKXZ @ 0x1803ABDC0 (-Release@CShellUrl@@UEAAKXZ.c)
 */

void __fastcall CACLIShellFolder::~CACLIShellFolder(CACLIShellFolder *this)
{
  CShellUrl *v2; // rcx

  *(_QWORD *)this = &CACLIShellFolder::`vftable'{for `IEnumString'};
  *((_QWORD *)this + 1) = &CACLIShellFolder::`vftable'{for `IACList2'};
  *((_QWORD *)this + 2) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectory'};
  *((_QWORD *)this + 3) = &CACLIShellFolder::`vftable'{for `ICurrentWorkingDirectoryEx'};
  *((_QWORD *)this + 4) = &CACLIShellFolder::`vftable'{for `IPersistFolder'};
  *((_QWORD *)this + 5) = &CACLIShellFolder::`vftable'{for `IPersistIDList'};
  *((_QWORD *)this + 6) = &CACLIShellFolder::`vftable'{for `ISetCancelObject'};
  SafeRelease<IEnumIDList>((__int64 *)this + 8);
  SafeRelease<IShellFolder>((__int64 *)this + 9);
  Pidl_Set((volatile __int64 *)this + 10, 0LL);
  Pidl_Set((volatile __int64 *)this + 11, 0LL);
  v2 = (CShellUrl *)*((_QWORD *)this + 78);
  if ( v2 )
    CShellUrl::Release(v2);
  SafeRelease<ICancelMethodCalls>((__int64 *)this + 81);
}
