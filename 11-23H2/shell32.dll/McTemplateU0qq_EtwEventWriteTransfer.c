/*
 * XREFs of McTemplateU0qq_EtwEventWriteTransfer
 * Callers:
 *     ?_CompleteTileClose@COperationStatusTile@@AEAAXPEAUTILE_ANIMATION_NOTIFICATION_DATA@CopyTileAnimationUtils@@@Z
 *     ?_ExecuteOnDisplay@COperationStatusTile@@AEAAXXZ
 *     ?_OnViewModeAndImageSizeChanged@CListViewHost@@AEAAXW4FOLDERVIEWMODE@@I@Z
 *     ?_SwitchToViewModeAndIconSize@CDefView@@AEAAXW4FOLDERVIEWMODE@@H@Z
 *     ?OnAnimationStarted@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 *     ?OnCancelled@COperationStatusTile@@UEAAXXZ
 *     ?OnDiscovering@COperationStatusTile@@UEAAXXZ
 *     ?OnExecuting@COperationStatusTile@@UEAAXXZ
 *     ?OnFrameAnimated@COperationStatusTile@@UEAAXW4ANIM_TRANSITION_TYPE@CopyTileAnimationUtils@@PEAUTILE_ANIMATION_NOTIFICATION_DATA@3@@Z
 *     ?OnHidden@COperationStatusTile@@UEAAXXZ
 *     ?OnInterrupting@COperationStatusTile@@UEAAXXZ
 *     ?OnPaused@COperationStatusTile@@UEAAXXZ
 *     ?OnPausing@COperationStatusTile@@UEAAXXZ
 *     ?OnResuming@COperationStatusTile@@UEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     McGenEventWrite_EtwEventWriteTransfer
 */

ULONG __fastcall McTemplateU0qq_EtwEventWriteTransfer(__int64 a1, const EVENT_DESCRIPTOR *a2, __int64 a3, int a4)
{
  _EVENT_DATA_DESCRIPTOR v5; // [rsp+30h] [rbp-48h] BYREF
  int *v6; // [rsp+40h] [rbp-38h]
  int v7; // [rsp+48h] [rbp-30h]
  int v8; // [rsp+4Ch] [rbp-2Ch]
  int *v9; // [rsp+50h] [rbp-28h]
  int v10; // [rsp+58h] [rbp-20h]
  int v11; // [rsp+5Ch] [rbp-1Ch]
  int v12; // [rsp+90h] [rbp+18h] BYREF
  int v13; // [rsp+98h] [rbp+20h] BYREF

  v13 = a4;
  v12 = a3;
  v6 = &v12;
  v8 = 0;
  v7 = 4;
  v9 = &v13;
  v11 = 0;
  v10 = 4;
  return McGenEventWrite_EtwEventWriteTransfer(4LL, a2, a3, 3u, &v5);
}
