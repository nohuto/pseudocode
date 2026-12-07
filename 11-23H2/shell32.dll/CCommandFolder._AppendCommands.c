/*
 * XREFs of ?_AppendCommands@CCommandFolder@@AEAAJPEAUIEnumExplorerCommand@@@Z
 * Callers:
 *     ?_AppendFolderTypeCommands@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 *     ?_AppendLegacyCommands@CCommandFolder@@AEAAJPEAUIEnumUICommand@@@Z
 *     ?_CreateFolder@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ?_EnsureCapacity@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K0@Z
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CCommandFolder::_AppendCommands(CCommandFolder *this, struct IEnumExplorerCommand *a2)
{
  _QWORD *v3; // rsi
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rbx
  __int64 v10; // [rsp+30h] [rbp-38h] BYREF
  __int64 v11; // [rsp+38h] [rbp-30h] BYREF
  int v12; // [rsp+40h] [rbp-28h]
  int v13; // [rsp+44h] [rbp-24h]

  v3 = (_QWORD *)((char *)this + 72);
  if ( *((_QWORD *)this + 9)
    || (v4 = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
               (__int64)this + 72,
               5uLL),
        v4 >= 0) )
  {
    v10 = 0LL;
    while ( !((unsigned int (__fastcall *)(struct IEnumExplorerCommand *, __int64, __int64 *))a2->lpVtbl->Next)(
               a2,
               1LL,
               &v10) )
    {
      v5 = v10;
      v11 = v10;
      if ( v10 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 8LL))(v10);
      }
      v12 = 0;
      v13 = 0;
      v6 = v3[1];
      if ( v6 != v3[3]
        || (v7 = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
                   (__int64)v3,
                   v6 + 1),
            v6 = v3[1],
            v7 >= 0) )
      {
        v3[1] = v6 + 1;
        v8 = *v3 + 16 * v6;
        if ( v8 )
        {
          *(_QWORD *)v8 = v5;
          if ( v5 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
          }
          *(_DWORD *)(v8 + 8) = 0;
          *(_DWORD *)(v8 + 12) = 0;
        }
      }
      ATL::CComPtr<ITipAutoCompleteClient>::Release(&v10);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v11);
    }
    v4 = 0;
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v10);
  }
  return (unsigned int)v4;
}
