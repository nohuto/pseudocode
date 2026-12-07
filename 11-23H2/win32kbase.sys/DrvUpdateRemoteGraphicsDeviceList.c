/*
 * XREFs of DrvUpdateRemoteGraphicsDeviceList
 * Callers:
 *     ?PnpNotifyForRemoteSession@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ?DrvUpdateRemoteAdapterInfo@@YAJPEAUtagGRAPHICS_DEVICE@@@Z
 *     ?GreCleanupRemoteAdapterContext@@YAXPEAUtagREMOTE_CONTEXT@@@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     _guard_dispatch_icall_nop
 */

__int64 DrvUpdateRemoteGraphicsDeviceList()
{
  __int64 v0; // rcx
  __int64 v1; // rdi
  __int64 v2; // rcx
  __int64 i; // rdi
  __int64 DxgkWin32kInterface; // rax
  int v5; // eax
  int v6; // eax
  unsigned int v7; // eax
  char v9; // [rsp+40h] [rbp+8h] BYREF

  if ( !IS_USERCRIT_OWNED_AT_ALL() )
  {
    WdLogSingleEntry0(1LL);
  }
  v1 = *(_QWORD *)(SGDGetSessionState(v0) + 24);
  GreCleanupRemoteAdapterContext((struct tagREMOTE_CONTEXT *)(v1 + 3016));
  if ( !gRemoteSessionUseWddm )
  {
    for ( i = *(_QWORD *)(v1 + 1344); i; i = *(_QWORD *)(i + 128) )
    {
      if ( (*(_DWORD *)(i + 160) & 0x4000000) != 0 && !*(_QWORD *)(i + 272) )
      {
        v9 = 0;
        *(_QWORD *)(i + 288) = 0LL;
        DxgkWin32kInterface = DxDdGetDxgkWin32kInterface(v2);
        v5 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64, char *))(DxgkWin32kInterface + 392))(
               i + 272,
               i + 288,
               i + 296,
               i + 280,
               &v9);
        if ( v5 >= 0 )
        {
          v6 = *(_DWORD *)(i + 164);
          if ( v9 )
          {
            v7 = v6 | 4;
          }
          else
          {
            v7 = v6 & 0xFFFFFFFB;
          }
          *(_DWORD *)(i + 164) = v7;
          DrvUpdateRemoteAdapterInfo((struct tagGRAPHICS_DEVICE *)i);
        }
        else
        {
          WdLogSingleEntry2(2LL, i, v5);
        }
      }
    }
  }
  return 1LL;
}
