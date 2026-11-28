/*
 * XREFs of ?_AppendRightSideCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF118
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF510 (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF59C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800174D4 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1801B555C (-CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z @ 0x1801CB1FC (-_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z.c)
 *     LegacyEnumSpecialTasksByType @ 0x1803160B0 (LegacyEnumSpecialTasksByType.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K0@Z @ 0x1804CF454 (-_EnsureCapacity@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCommandFolder::_AppendRightSideCommands(CCommandFolder *this, IUnknown *punk)
{
  const struct _GUID *v3; // rcx
  int appended; // edi
  __int64 v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // rsi
  __int64 v8; // rsi
  struct IEnumUICommand *v10; // [rsp+20h] [rbp-30h] BYREF
  int v11; // [rsp+28h] [rbp-28h]
  int v12; // [rsp+2Ch] [rbp-24h]
  struct _GUID v13; // [rsp+30h] [rbp-20h] BYREF

  LODWORD(v10) = 0;
  v13 = EP_Commands_View;
  IUnknown_GetExplorerPaneState(punk, &v13, (unsigned int *)&v10);
  if ( ((unsigned __int8)v10 & 2) != 0 )
  {
    return 0;
  }
  else
  {
    *(_QWORD *)&v13.Data1 = 0LL;
    appended = CTopViewCommand_Create(v3, (void **)&v13);
    if ( appended >= 0 )
    {
      v5 = *(_QWORD *)&v13.Data1;
      v10 = *(struct IEnumUICommand **)&v13.Data1;
      if ( *(_QWORD *)&v13.Data1 )
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)&v13.Data1 + 8LL))(*(_QWORD *)&v13.Data1);
      v11 = 0x80000;
      v12 = 0;
      appended = 0;
      v6 = *((_QWORD *)this + 10);
      if ( v6 != *((_QWORD *)this + 12)
        || (appended = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
                         (char *)this + 72,
                         v6 + 1),
            appended >= 0) )
      {
        v7 = *((_QWORD *)this + 10);
        *((_QWORD *)this + 10) = v7 + 1;
        v8 = *((_QWORD *)this + 9) + 16 * v7;
        if ( v8 )
        {
          *(_QWORD *)v8 = v5;
          if ( v5 )
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
          *(_DWORD *)(v8 + 8) = 0x80000;
          *(_DWORD *)(v8 + 12) = 0;
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
      if ( appended >= 0 )
      {
        v10 = 0LL;
        appended = LegacyEnumSpecialTasksByType(6, (void **)&v10);
        if ( appended >= 0 )
          appended = CCommandFolder::_AppendLegacyCommands(this, v10);
        ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v10);
      }
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v13);
  }
  return (unsigned int)appended;
}
