/*
 * XREFs of wil::details::lambda_call__lambda_fb73d9b6d9f0c094a5f811a809fd2d2e___::_lambda_call__lambda_fb73d9b6d9f0c094a5f811a809fd2d2e___ @ 0x1801738F8
 * Callers:
 *     _Microsoft::Diagnostics::EscalationWorkItem::ExecuteAction_::_1_::dtor$2 @ 0x1803244C3 (_Microsoft--Diagnostics--EscalationWorkItem--ExecuteAction_--_1_--dtor$2.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090D94 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetTokenAclOnFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z @ 0x1800F4080 (-SetTokenAclOnFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAX0K_NW4_ACCESS_MODE@@@Z.c)
 */

void __fastcall wil::details::lambda_call__lambda_fb73d9b6d9f0c094a5f811a809fd2d2e___::_lambda_call__lambda_fb73d9b6d9f0c094a5f811a809fd2d2e___(
        HANDLE **a1,
        __int64 a2,
        __int64 a3,
        char a4)
{
  __int64 v4; // r8
  int v5; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( *((_BYTE *)a1 + 16) )
  {
    *((_BYTE *)a1 + 16) = 0;
    v4 = (__int64)(*a1)[28];
    if ( (unsigned __int64)(v4 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v5 = Microsoft::Diagnostics::Utils::FileSystem::SetTokenAclOnFile((*a1)[28], *a1[1], v4, a4);
      if ( v5 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x2A4,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v5);
    }
  }
}
