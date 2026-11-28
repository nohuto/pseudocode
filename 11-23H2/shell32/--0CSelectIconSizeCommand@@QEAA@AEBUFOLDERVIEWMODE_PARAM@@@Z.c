/*
 * XREFs of ??0CSelectIconSizeCommand@@QEAA@AEBUFOLDERVIEWMODE_PARAM@@@Z @ 0x180013C6C
 * Callers:
 *     CreateInstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM_ @ 0x180013D28 (CreateInstanceWithParam_CSelectIconSizeCommand_FOLDERVIEWMODE_PARAM_.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
CSelectIconSizeCommand *__fastcall CSelectIconSizeCommand::CSelectIconSizeCommand(
        CSelectIconSizeCommand *this,
        const struct FOLDERVIEWMODE_PARAM *a2)
{
  int v3; // r9d
  unsigned int v4; // r8d
  _OWORD *v5; // rax
  __int64 v6; // rcx

  v3 = *((_DWORD *)a2 + 1);
  v4 = *(_DWORD *)a2;
  v5 = (_OWORD *)*((_QWORD *)a2 + 3);
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = &CExplorerCommandBase::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CExplorerCommandBase::`vftable'{for `IExplorerCommand2'};
  *((_DWORD *)this + 6) = 0;
  *(_OWORD *)((char *)this + 28) = *v5;
  *(_QWORD *)((char *)this + 44) = v4;
  *((_QWORD *)this + 7) = L"shell32.dll";
  *((_DWORD *)this + 16) = v3;
  *(_QWORD *)((char *)this + 68) = 0LL;
  *((_DWORD *)this + 19) = 0;
  *(_QWORD *)this = &CSelectIconSizeCommand::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CSelectIconSizeCommand::`vftable'{for `IExplorerCommand2'};
  *((_DWORD *)this + 20) = *((_DWORD *)a2 + 2);
  *((_DWORD *)this + 21) = *((_DWORD *)a2 + 3);
  *((_DWORD *)this + 22) = *((_DWORD *)a2 + 4);
  v6 = *((_QWORD *)a2 + 4);
  *((_QWORD *)this + 12) = v6;
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
  return this;
}
