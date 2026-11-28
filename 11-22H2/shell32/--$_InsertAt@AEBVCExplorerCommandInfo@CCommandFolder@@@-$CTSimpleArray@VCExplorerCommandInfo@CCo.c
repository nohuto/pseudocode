/*
 * XREFs of ??$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJAEBVCExplorerCommandInfo@CCommandFolder@@_K@Z @ 0x1804CDCD4
 * Callers:
 *     ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x1804CF168 (-_AdjustPosition@CCommandFolder@@AEAAXXZ.c)
 * Callees:
 *     memmove_0 @ 0x180168BD4 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K0@Z @ 0x1804CFAE4 (-_EnsureCapacity@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

__int64 __fastcall CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InsertAt<CCommandFolder::CExplorerCommandInfo const &>(
        _QWORD *a1,
        __int64 *a2,
        unsigned __int64 a3)
{
  int v3; // esi
  unsigned __int64 v4; // rbp
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // r8
  __int64 v10; // rbx
  __int64 v11; // rcx

  v3 = 0;
  v4 = a3;
  if ( a3 < a1[1] )
    v4 = a1[1];
  v8 = v4 + 1;
  if ( v8 <= a1[3]
    || (v3 = CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_EnsureCapacity(
               a1,
               v8),
        v3 >= 0) )
  {
    v9 = a1[1];
    if ( a3 < v9 )
      memmove_0((void *)(*a1 + 16 * a3 + 16), (const void *)(*a1 + 16 * a3), 16 * (v9 - a3));
    a1[1] = v8;
  }
  if ( v3 >= 0 )
  {
    v10 = *a1 + 16 * a3;
    if ( v10 )
    {
      v11 = *a2;
      *(_QWORD *)v10 = *a2;
      if ( v11 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
      *(_DWORD *)(v10 + 8) = *((_DWORD *)a2 + 2);
      *(_DWORD *)(v10 + 12) = *((_DWORD *)a2 + 3);
    }
  }
  return (unsigned int)v3;
}
