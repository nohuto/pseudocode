/*
 * XREFs of ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x18004A3B0
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x18004AA50 (-EnumSubCommands@-$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerC.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?AppendPtr@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAJPEAUIExplorerCommand@@PEAH@Z @ 0x18004A43C (-AppendPtr@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QE.c)
 *     CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_ @ 0x18004ADB8 (CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CColumnListCommand<CSelectGroupByColumnCommand>::_AppendCommandForColumn(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  int appended; // ebx
  __int64 v5; // rax
  __int64 v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  appended = CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_(a2, a2, &v7);
  if ( appended >= 0 )
  {
    appended = CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::AppendPtr(a3, v7);
    v5 = v7;
    if ( appended >= 0 )
      v5 = 0LL;
    v7 = v5;
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v7);
  return (unsigned int)appended;
}
