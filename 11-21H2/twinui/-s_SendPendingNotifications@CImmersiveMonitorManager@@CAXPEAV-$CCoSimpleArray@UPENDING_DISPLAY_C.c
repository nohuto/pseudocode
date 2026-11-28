/*
 * XREFs of ?s_SendPendingNotifications@CImmersiveMonitorManager@@CAXPEAV?$CCoSimpleArray@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UPENDING_DISPLAY_CHANGE_NOTIFICATION@@@@@@@Z @ 0x1800449C8
 * Callers:
 *     ?_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z @ 0x1800448F8 (-_HandleDisplayChangeMessage@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@_N@Z.c)
 * Callees:
 *     s_MakeAppropriateCallsToListener @ 0x18004C5C8 (s_MakeAppropriateCallsToListener.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_SendPendingNotifications(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 result; // rax

  v1 = a1[1];
  if ( v1 )
  {
    v3 = 0LL;
    do
    {
      v4 = *a1;
      if ( *(_QWORD *)(v3 + *a1) )
      {
        result = s_MakeAppropriateCallsToListener(
                   *(_QWORD *)(v3 + v4),
                   *(_QWORD *)(v3 + v4 + 32),
                   *(_DWORD *)(v3 + v4 + 40),
                   *(_DWORD *)(v3 + v4 + 44),
                   *(_DWORD *)(v3 + v4 + 48));
      }
      else if ( (*(_BYTE *)(v3 + v4 + 40) & 4) != 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + v4 + 8) + 24LL))(*(_QWORD *)(v3 + v4 + 8));
      }
      else if ( (*(_BYTE *)(v3 + v4 + 40) & 8) != 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v3 + v4 + 16) + 64LL))(*(_QWORD *)(v3 + v4 + 16));
      }
      v3 += 56LL;
      --v1;
    }
    while ( v1 );
  }
  return result;
}
