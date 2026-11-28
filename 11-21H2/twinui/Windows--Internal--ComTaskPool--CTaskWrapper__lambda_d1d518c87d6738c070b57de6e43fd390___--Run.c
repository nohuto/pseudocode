/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d1d518c87d6738c070b57de6e43fd390___::Run @ 0x1801822D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z @ 0x18008A758 (-LoadKGLFromGameDVRFolder@IsGameManager@@AEAAJ_N@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d1d518c87d6738c070b57de6e43fd390___::Run(
        __int64 a1))(_QWORD)
{
  int KGLFromGameDVRFolder; // eax
  __int64 v3; // rcx
  __int64 (__fastcall *result)(_QWORD); // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  KGLFromGameDVRFolder = IsGameManager::LoadKGLFromGameDVRFolder(*(RTL_SRWLOCK **)(a1 + 16), 1);
  if ( KGLFromGameDVRFolder < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D3,
      (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
      (const char *)(unsigned int)KGLFromGameDVRFolder);
  v3 = *(_QWORD *)(a1 + 16);
  result = *(__int64 (__fastcall **)(_QWORD))(v3 + 56);
  if ( result )
  {
    result = (__int64 (__fastcall *)(_QWORD))result(*(_QWORD *)(v3 + 64));
    v3 = *(_QWORD *)(a1 + 16);
  }
  _InterlockedExchange((volatile __int32 *)(v3 + 40), 0);
  return result;
}
