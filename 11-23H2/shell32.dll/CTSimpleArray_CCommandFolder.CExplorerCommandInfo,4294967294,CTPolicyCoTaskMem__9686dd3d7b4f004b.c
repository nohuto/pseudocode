/*
 * XREFs of ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z
 * Callers:
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ
 *     ?_UnduplicateCommands@CCommandFolder@@AEAAXXZ
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     memmove_0
 */

__int64 __fastcall CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
        _QWORD *a1,
        unsigned __int64 a2)
{
  unsigned __int64 v5; // rsi
  __int64 v6; // r8

  if ( a2 >= a1[1] )
  {
    return 2147650721LL;
  }
  v5 = 16 * a2;
  ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)(16 * a2 + *a1));
  v6 = a1[1];
  if ( a2 != v6 - 1 )
  {
    memmove_0((void *)(v5 + *a1), (const void *)(v5 + *a1 + 16), 16 * (v6 - a2) - 16);
  }
  --a1[1];
  return 0LL;
}
