/*
 * XREFs of DrvNeedToSwitchAdapterForRemoteSession
 * Callers:
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?DrvIsUsedByRemoteGraphicsDevices@@YAHPEAX@Z
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DrvNeedToSwitchAdapterForRemoteSession(void *a1)
{
  unsigned int v1; // ebx
  __int64 DxgkWin32kInterface; // rax
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // [rsp+40h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 && (unsigned int)DrvIsUsedByRemoteGraphicsDevices(a1) )
  {
    return 1LL;
  }
  v6 = 0LL;
  DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(a1);
  if ( (*(int (__fastcall **)(_QWORD, __int64 *, _QWORD, _QWORD, _QWORD))(DxgkWin32kInterface + 392))(
         0LL,
         &v6,
         0LL,
         0LL,
         0LL) < 0 )
  {
    return 0LL;
  }
  v5 = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState(v4) + 24) + 1344LL);
  if ( v5 )
  {
    while ( (*(_DWORD *)(v5 + 160) & 0x4000000) == 0 || *(_QWORD *)(v5 + 288) == v6 )
    {
      v5 = *(_QWORD *)(v5 + 128);
      if ( !v5 )
      {
        return v1;
      }
    }
    return 1;
  }
  return v1;
}
