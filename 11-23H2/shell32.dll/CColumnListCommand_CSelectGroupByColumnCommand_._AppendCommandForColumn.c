/*
 * XREFs of ?_AppendCommandForColumn@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCSelectGroupByColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?AppendPtr@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAJPEAUIExplorerCommand@@PEAH@Z
 *     __security_check_cookie
 *     CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CColumnListCommand<CSelectGroupByColumnCommand>::_AppendCommandForColumn(
        __int64 a1,
        __int64 a2,
        HDPA *a3)
{
  int appended; // ebx
  void *v5; // rax
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  appended = CreateInstanceWithParam_CSelectGroupByColumnCommand__tagpropertykey_(a2, a2, &v7);
  if ( appended >= 0 )
  {
    appended = CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::AppendPtr(a3, v7);
    v5 = v7;
    if ( appended >= 0 )
    {
      v5 = 0LL;
    }
    v7 = v5;
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
  return (unsigned int)appended;
}
