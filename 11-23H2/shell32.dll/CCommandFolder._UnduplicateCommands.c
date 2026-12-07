/*
 * XREFs of ?_UnduplicateCommands@CCommandFolder@@AEAAXXZ
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

void __fastcall CCommandFolder::_UnduplicateCommands(CCommandFolder *this)
{
  unsigned int v1; // ebx
  _QWORD *v3; // r14
  __int64 v4; // rcx
  unsigned int v5; // eax
  __int64 v6; // rsi
  unsigned __int64 v7; // rbp
  __int64 v8; // r15
  __int64 v9; // rcx
  _QWORD v10[2]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v11[2]; // [rsp+30h] [rbp-38h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    v3 = (_QWORD *)((char *)this + 72);
    do
    {
      v4 = *(_QWORD *)(*v3 + 16LL * v1);
      if ( v4 )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v4 + 48LL))(v4, v10) >= 0
          && !IsEqualGUID(v10, &GUID_NULL) )
        {
          v5 = *((_DWORD *)this + 20) - 1;
          if ( v5 > v1 )
          {
            v6 = 16LL * v5;
            v7 = v5;
            v8 = v5 - v1;
            do
            {
              v9 = *(_QWORD *)(v6 + *v3);
              if ( v9
                && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v9 + 48LL))(v9, v11) >= 0
                && IsEqualGUID(v10, v11) )
              {
                CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
                  v3,
                  v7);
              }
              --v7;
              v6 -= 16LL;
              --v8;
            }
            while ( v8 );
          }
        }
      }
      ++v1;
    }
    while ( v1 < *((_DWORD *)this + 20) );
  }
}
