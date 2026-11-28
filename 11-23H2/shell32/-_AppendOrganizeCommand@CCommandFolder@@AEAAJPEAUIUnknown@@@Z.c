/*
 * XREFs of ?_AppendOrganizeCommand@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804CEFBC
 * Callers:
 *     ?_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF510 (-_EnumFolderCommandsForCFD@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804CF59C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z @ 0x1800174D4 (-IUnknown_GetExplorerPaneState@@YAJPEAUIUnknown@@U_GUID@@PEAK@Z.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801A995E (-GetCanonicalCommand@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K0@Z @ 0x1804CF454 (-_EnsureCapacity@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandFolder::_AppendOrganizeCommand(CCommandFolder *this, struct IUnknown *a2)
{
  int CanonicalCommand; // esi
  void *v4; // rbx
  __int64 v5; // rdx
  __int64 v6; // rdi
  __int64 v7; // rdi
  void *v9[2]; // [rsp+20h] [rbp-30h] BYREF
  struct _GUID v10; // [rsp+30h] [rbp-20h] BYREF

  CanonicalCommand = 0;
  LODWORD(v9[0]) = 0;
  v10 = EP_Commands_Organize;
  IUnknown_GetExplorerPaneState(a2, &v10, (unsigned int *)v9);
  if ( ((__int64)v9[0] & 2) == 0 )
  {
    v9[0] = 0LL;
    CanonicalCommand = GetCanonicalCommand(L"Windows.organize", &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, v9);
    if ( CanonicalCommand >= 0 )
    {
      v4 = v9[0];
      *(void **)&v10.Data1 = v9[0];
      if ( v9[0] )
        (*(void (__fastcall **)(void *))(*(_QWORD *)v9[0] + 8LL))(v9[0]);
      *(_DWORD *)v10.Data4 = 0;
      *(_DWORD *)&v10.Data4[4] = 0;
      CanonicalCommand = 0;
      v5 = *((_QWORD *)this + 10);
      if ( v5 != *((_QWORD *)this + 12)
        || (CanonicalCommand = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
                                 (char *)this + 72,
                                 v5 + 1),
            CanonicalCommand >= 0) )
      {
        v6 = *((_QWORD *)this + 10);
        *((_QWORD *)this + 10) = v6 + 1;
        v7 = *((_QWORD *)this + 9) + 16 * v6;
        if ( v7 )
        {
          *(_QWORD *)v7 = v4;
          if ( v4 )
            (*(void (__fastcall **)(void *))(*(_QWORD *)v4 + 8LL))(v4);
          *(_DWORD *)(v7 + 8) = 0;
          *(_DWORD *)(v7 + 12) = 0;
        }
      }
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v10);
    }
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)v9);
  }
  return (unsigned int)CanonicalCommand;
}
