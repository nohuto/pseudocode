/*
 * XREFs of ?_AppendCommandForColumn@?$CColumnListCommand@VCAddColumnCommand@@@@AEAAJAEBU_tagpropertykey@@PEAV?$CDPARelease@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@@Z @ 0x1803C1140
 * Callers:
 *     ?EnumSubCommands@?$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z @ 0x1803C0380 (-EnumSubCommands@-$CColumnListCommand@VCAddColumnCommand@@@@UEAAJPEAPEAUIEnumExplorerCommand@@@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAJPEAUIExplorerCommand@@PEAH@Z @ 0x180061DB0 (-AppendPtr@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QE.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_ @ 0x1803C007C (CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_.c)
 */

__int64 __fastcall CColumnListCommand<CAddColumnCommand>::_AppendCommandForColumn(
        __int64 a1,
        struct _tagpropertykey *a2,
        HDPA *a3)
{
  int appended; // ebx
  void *v5; // rax
  void *v7; // [rsp+20h] [rbp-18h] BYREF

  v7 = 0LL;
  appended = CreateInstanceWithParam_CAddColumnCommand__tagpropertykey_(a2, (__int64)a2, &v7);
  if ( appended >= 0 )
  {
    appended = CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::AppendPtr(a3, v7);
    v5 = v7;
    if ( appended >= 0 )
      v5 = 0LL;
    v7 = v5;
  }
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v7);
  return (unsigned int)appended;
}
