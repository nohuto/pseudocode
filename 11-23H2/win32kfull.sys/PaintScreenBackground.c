/*
 * XREFs of PaintScreenBackground
 * Callers:
 *     <none>
 * Callees:
 *     FillRect
 */

__int64 PaintScreenBackground()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rdx
  __int64 v5; // rcx
  HDC v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  RECT v14; // [rsp+20h] [rbp-18h] BYREF

  EnterRenderBlock();
  UserSessionSwitchLeaveCrit(v1, v0, v2, v3);
  EnterSharedCrit(v5, v4);
  EnterSharedRenderCrit();
  v6 = *(HDC *)(gpDispInfo + 56LL);
  v14 = *(RECT *)(*gpDispInfo + 24LL);
  FillRect(v6, &v14, *(HBRUSH *)(gpsi + 4704LL));
  LeaveRenderBlock(v8, v7);
  LeaveRenderCrit();
  UserSessionSwitchLeaveCrit(v10, v9, v11, v12);
  return EnterCrit(1LL, 0LL);
}
