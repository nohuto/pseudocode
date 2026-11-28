/*
 * XREFs of ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x180061D24
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x180010F30 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 * Callees:
 *     CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_ @ 0x180010A10 (CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_.c)
 *     ?AppendPtr@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAJPEAUIExplorerCommand@@PEAH@Z @ 0x180061DB0 (-AppendPtr@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QE.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CColumnListCommand<CSelectGroupByColumnCommand>::_AppendCommandForColumn(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rdx
  int appended; // ebx
  __int64 v6; // r8
  __int64 v7; // rax
  __int64 v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = 0LL;
  appended = CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_(a2, a2, &v9);
  if ( appended >= 0 )
  {
    appended = CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::AppendPtr(a3, v9);
    v7 = v9;
    if ( appended >= 0 )
      v7 = 0LL;
    v9 = v7;
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v9, v4, v6);
  return (unsigned int)appended;
}
