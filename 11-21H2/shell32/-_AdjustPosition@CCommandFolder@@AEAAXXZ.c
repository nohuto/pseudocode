/*
 * XREFs of ?_AdjustPosition@CCommandFolder@@AEAAXXZ @ 0x180446D68
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18044782C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x180002B10 (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJAEBVCExplorerCommandInfo@CCommandFolder@@_K@Z @ 0x180445508 (--$_InsertAt@AEBVCExplorerCommandInfo@CCommandFolder@@@-$CTSimpleArray@VCExplorerCommandInfo@CCo.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z @ 0x180446CC8 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 *     ?_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z @ 0x180447ABC (-_FindByGUID@CCommandFolder@@AEAAJAEBU_GUID@@PEAPEAUIExplorerCommand@@PEAI@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CCommandFolder::_AdjustPosition(CCommandFolder *this)
{
  unsigned int v2; // ebx
  __int64 v3; // r15
  _QWORD *v4; // r12
  BOOL v5; // r13d
  int (__fastcall ***v6)(_QWORD, GUID *, __int64 *); // rcx
  unsigned int v7; // edi
  int v8; // r13d
  __int64 v9; // rcx
  unsigned __int64 v10; // r8
  unsigned int v11; // eax
  unsigned int v12; // [rsp+20h] [rbp-40h] BYREF
  int v13; // [rsp+24h] [rbp-3Ch] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  __int64 v15; // [rsp+30h] [rbp-30h] BYREF
  int v16; // [rsp+38h] [rbp-28h]
  int v17; // [rsp+3Ch] [rbp-24h]
  struct _GUID v18; // [rsp+40h] [rbp-20h] BYREF

  v2 = 0;
  v3 = *((_QWORD *)this + 10);
  if ( (_DWORD)v3 )
  {
    v4 = (_QWORD *)((char *)this + 72);
    do
    {
      v5 = 1;
      v14 = 0LL;
      if ( !*(_DWORD *)(*v4 + 16LL * v2 + 12) )
      {
        v6 = *(int (__fastcall ****)(_QWORD, GUID *, __int64 *))(*v4 + 16LL * v2);
        if ( v6 )
        {
          if ( (**v6)(v6, &GUID_697d9b7b_a001_4cdd_8be8_eb7874b5b956, &v14) >= 0
            && (*(int (__fastcall **)(__int64, int *, struct _GUID *))(*(_QWORD *)v14 + 40LL))(v14, &v13, &v18) >= 0
            && v13 )
          {
            if ( v13 == 3 )
            {
              v7 = v3;
LABEL_15:
              if ( v7 != v2 && v7 != v2 + 1 )
              {
                v8 = *(_DWORD *)(*v4 + 16LL * v2 + 8);
                v9 = *(_QWORD *)(*v4 + 16LL * v2);
                v15 = v9;
                if ( v9 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
                v16 = v8;
                v17 = 1;
                CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
                  v4,
                  v2);
                v10 = v7 - 1;
                if ( v7 <= v2 )
                  v10 = v7;
                CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::_InsertAt<CCommandFolder::CExplorerCommandInfo const &>(
                  v4,
                  &v15,
                  v10);
                ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>(&v15);
                v5 = v7 <= v2;
              }
              goto LABEL_22;
            }
            if ( (int)CCommandFolder::_FindByGUID(this, &v18, 0LL, &v12) >= 0 )
            {
              if ( v13 == 1 )
              {
                v7 = v12;
                goto LABEL_15;
              }
              if ( v13 == 2 )
              {
                v7 = v12 + 1;
                goto LABEL_15;
              }
            }
          }
        }
      }
LABEL_22:
      v11 = v2 + 1;
      if ( !v5 )
        v11 = v2;
      v2 = v11;
      ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v14);
    }
    while ( v2 < (unsigned int)v3 );
  }
}
