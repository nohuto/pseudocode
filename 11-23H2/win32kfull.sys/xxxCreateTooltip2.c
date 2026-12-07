/*
 * XREFs of ?xxxCreateTooltip2@@YAXPEAUtagDESKTOP@@PEAUtagWND@@H@Z
 * Callers:
 *     ?xxxTooltipCreateCallback@@YAXPEAUHWND__@@H@Z
 *     xxxTrackMouseMove
 * Callees:
 *     ?GetTooltipIdFromHitTest@@YA?AW4tagTOOLTIPID@@PEAUtagWND@@H@Z
 *     ?xxxTooltipCallback@@YAXW4tagTOOLTIPID@@PEAUHFONT__@@PEAUHWND__@@@Z
 *     _MonitorFromPoint
 *     GetDPIMETRICSForDpi
 *     SetRITTimer
 */

void __fastcall xxxCreateTooltip2(struct tagDESKTOP *a1, struct tagWND *a2, int a3)
{
  __int64 v5; // rsi
  int TooltipIdFromHitTest; // ebp
  __int64 v7; // rax
  struct HOBJ__ **DPIMETRICSForDpi; // rax
  int v9; // r14d
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // rax

  v5 = 0LL;
  TooltipIdFromHitTest = GetTooltipIdFromHitTest((__int64)a2, a3);
  if ( TooltipIdFromHitTest )
  {
    v7 = MonitorFromPoint(*(POINT *)(gpsi + 4960LL), 2u, 0);
    DPIMETRICSForDpi = GetDPIMETRICSForDpi(*(unsigned __int16 *)(*(_QWORD *)(v7 + 40) + 60LL));
    v9 = *((_DWORD *)a1 + 50);
    v10 = (__int64)DPIMETRICSForDpi[7];
    *((_DWORD *)a1 + 12) |= 0x800u;
    if ( *(_DWORD *)(*((_QWORD *)a2 + 5) + 236LL) != 1 )
    {
      v5 = *(_QWORD *)a2;
    }
    xxxTooltipCallback(TooltipIdFromHitTest, v10, v5);
    if ( *((struct tagWND **)a1 + 24) == a2 && *((_DWORD *)a1 + 50) == v9 )
    {
      v14 = SGDGetUserSessionState(v12, v11, v13);
      *((_QWORD *)a1 + 15) = SetRITTimer(
                               *((_QWORD *)a1 + 15),
                               8 * *(_DWORD *)(v14 + 14368),
                               (__int64)TooltipRitHideTimerCallback,
                               1);
    }
  }
}
