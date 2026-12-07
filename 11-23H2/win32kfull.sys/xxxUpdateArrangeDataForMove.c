/*
 * XREFs of ?xxxUpdateArrangeDataForMove@@YAXPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4THRESHOLD_MARGIN_DIRECTION@@2@Z
 * Callers:
 *     ?xxxSizeOrMoveRect@@YA_NPEAUMOVESIZEDATA@@UtagPOINT@@PEAUtagRECT@@PEAI@Z
 * Callees:
 *     ?ClearPreviewRect@MOVESIZEDATA@@QEAAXXZ
 *     ?MakeArrangedStateObservable@@YAXPEBUMOVESIZEDATA@@@Z
 *     ?ResetArrangement@NotifyShell@@YAXPEBUMOVESIZEDATA@@W4ShellNotificationWindowKind@@@Z
 *     ?SendShrinkWidthToDwm@DWM_ARRANGEMENT_DATA@@QEAAXPEBUMOVESIZEDATA@@@Z
 *     ?SetPreviewInsertAfter@DWM_ARRANGEMENT_DATA@@QEAAXPEAUHWND__@@PEBUMOVESIZEDATA@@@Z
 *     ?SetPreviewRect@MOVESIZEDATA@@QEAAXAEBUtagRECT@@@Z
 *     ?SetShrinkWidth@DWM_ARRANGEMENT_DATA@@QEAAXIPEBUMOVESIZEDATA@@@Z
 *     ?SHData_GetCustomDockTargetWindow@MOVESIZEDATA@@QEBAPEAUtagWND@@XZ
 *     ?SHData_ResetRuntimeState@MOVESIZEDATA@@QEAAXXZ
 *     ?xxxGetArrangeRectFromHitTarget@@YA_NPEAUMOVESIZEDATA@@PEAUtagMONITOR@@W4ShellNotificationWindowKind@@W4THRESHOLD_MARGIN_DIRECTION@@PEAUtagRECT@@@Z
 *     __security_check_cookie
 */

void __fastcall xxxUpdateArrangeDataForMove(__int64 a1, __int64 a2, unsigned int a3, int a4)
{
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r9
  char ArrangeRectFromHitTarget; // bl
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int128 v14; // [rsp+30h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h]
  struct tagRECT v16; // [rsp+48h] [rbp-20h] BYREF

  if ( (a3 != 4) != (a4 != 4) && *(_BYTE *)(a1 + 336) )
  {
    NotifyShell::ResetArrangement(a1, a3 != 4);
  }
  MOVESIZEDATA::SHData_ResetRuntimeState((MOVESIZEDATA *)a1);
  *(_DWORD *)(a1 + 200) &= 0xFFFFFCFF;
  v16 = 0LL;
  if ( a3 != 4 || MOVESIZEDATA::SHData_GetCustomDockTargetWindow((MOVESIZEDATA *)a1) )
  {
    v14 = 0LL;
    v15 = 0LL;
    ThreadLock(a2, (__int64)&v14);
    ArrangeRectFromHitTarget = xxxGetArrangeRectFromHitTarget(a1, a2, a3 == 4, a3, (struct tagWND *)&v16);
    ThreadUnlock1(v12, v11, v13);
    if ( ArrangeRectFromHitTarget )
    {
      MOVESIZEDATA::SetPreviewRect((MOVESIZEDATA *)a1, &v16);
      goto LABEL_8;
    }
  }
  else
  {
    DWM_ARRANGEMENT_DATA::SetShrinkWidth((DWM_ARRANGEMENT_DATA *)(a1 + 344), 0, (const struct MOVESIZEDATA *)a1);
    DWM_ARRANGEMENT_DATA::SendShrinkWidthToDwm(
      (DWM_ARRANGEMENT_DATA *)(a1 + 344),
      (const struct MOVESIZEDATA *)a1,
      v7,
      v8);
    DWM_ARRANGEMENT_DATA::SetPreviewInsertAfter(
      (DWM_ARRANGEMENT_DATA *)(a1 + 344),
      0LL,
      (const struct MOVESIZEDATA *)a1,
      v9);
  }
  MOVESIZEDATA::ClearPreviewRect((MOVESIZEDATA *)a1);
LABEL_8:
  MakeArrangedStateObservable((const struct MOVESIZEDATA *)a1);
}
