/*
 * XREFs of ?_UnduplicateCommands@CCommandFolder@@AEAAXXZ @ 0x1804D04EC
 * Callers:
 *     ?_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z @ 0x1804CFC2C (-_EnumFolderCommandsForExplorer@CCommandFolder@@AEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RemoveAt@?$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardCompareHelper@VCExplorerCommandInfo@CCommandFolder@@@@V?$CSimpleArrayStandardMergeHelper@VCExplorerCommandInfo@CCommandFolder@@@@@@QEAAJ_K@Z @ 0x1804CF0C8 (-RemoveAt@-$CTSimpleArray@VCExplorerCommandInfo@CCommandFolder@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@.c)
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
  GUID rguid1; // [rsp+20h] [rbp-48h] BYREF
  GUID rguid2; // [rsp+30h] [rbp-38h] BYREF

  v1 = 0;
  if ( *((_DWORD *)this + 20) )
  {
    v3 = (_QWORD *)((char *)this + 72);
    do
    {
      v4 = *(_QWORD *)(*v3 + 16LL * v1);
      if ( v4 )
      {
        if ( (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v4 + 48LL))(v4, &rguid1) >= 0
          && !IsEqualGUID(&rguid1, &GUID_NULL) )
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
              if ( v9 && (*(int (__fastcall **)(__int64, GUID *))(*(_QWORD *)v9 + 48LL))(v9, &rguid2) >= 0 )
              {
                if ( IsEqualGUID(&rguid1, &rguid2) )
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
