/*
 * XREFs of ?_UnduplicateCommands@CCommandFolder@@AEAAXXZ @ 0x1804482EC
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x18044782C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z @ 0x180446CC8 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
 */

void __fastcall CCommandFolder::_UnduplicateCommands(CCommandFolder *this)
{
  unsigned int v1; // ebx
  _QWORD *v3; // r14
  __int64 v4; // rcx
  __int64 v5; // rax
  unsigned int v6; // eax
  __int64 v7; // rdi
  unsigned __int64 v8; // rbp
  __int64 v9; // r15
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // [rsp+20h] [rbp-48h] BYREF
  __int64 v13; // [rsp+28h] [rbp-40h]
  _QWORD v14[2]; // [rsp+30h] [rbp-38h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    v3 = (_QWORD *)((char *)this + 72);
    do
    {
      v4 = *(_QWORD *)(*v3 + 16LL * v1);
      if ( v4 && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, &v12) >= 0 )
      {
        v5 = v12 - *(_QWORD *)&GUID_NULL.Data1;
        if ( v12 == *(_QWORD *)&GUID_NULL.Data1 )
          v5 = v13 - *(_QWORD *)GUID_NULL.Data4;
        if ( v5 )
        {
          v6 = *((_DWORD *)this + 20) - 1;
          if ( v6 > v1 )
          {
            v7 = 16LL * v6;
            v8 = v6;
            v9 = v6 - v1;
            do
            {
              v10 = *(_QWORD *)(v7 + *v3);
              if ( v10 && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v10 + 48LL))(v10, v14) >= 0 )
              {
                v11 = v12 - v14[0];
                if ( v12 == v14[0] )
                  v11 = v13 - v14[1];
                if ( !v11 )
                  CTSimpleArray<CCommandFolder::CExplorerCommandInfo,4294967294,CTPolicyCoTaskMem<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardCompareHelper<CCommandFolder::CExplorerCommandInfo>,CSimpleArrayStandardMergeHelper<CCommandFolder::CExplorerCommandInfo>>::RemoveAt(
                    v3,
                    v8);
              }
              --v8;
              v7 -= 16LL;
              --v9;
            }
            while ( v9 );
          }
        }
      }
      ++v1;
    }
    while ( v1 < *((_DWORD *)this + 20) );
  }
}
