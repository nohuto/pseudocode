/*
 * XREFs of ?EnsureHardwareOverlayCleared@CCursorState@@AEAAXPEAUMonitorData@1@@Z
 * Callers:
 *     ?ClearVisual@CCursorState@@QEAAXXZ
 *     ?DisableHardwareCursor@CCursorState@@QEAAXU_LUID@@I@Z
 *     ?EndOverlayCandidateCollection@COverlayContext@@QEAAJPEBVCVisualTree@@AEBVCDirtyRegion@@@Z
 *     ?TryEnableHardwareCursor@CCursorState@@QEAA_NU_LUID@@IAEBV?$TMilRect@IUMilRectU@@UMil3DRectU@@UNotNeeded@RectUniqueness@@@@VCMILMatrix@@@Z
 *     ?UpdateHardwareCursorOverlay@CCursorState@@AEAAXPEAUMonitorData@1@_N@Z
 * Callees:
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

void __fastcall CCursorState::EnsureHardwareOverlayCleared(CCursorState *this, struct CCursorState::MonitorData *a2)
{
  __int64 v3; // rax
  int updated; // eax
  __int64 v5; // r8
  int v6[2]; // [rsp+20h] [rbp-28h] BYREF
  int v7; // [rsp+28h] [rbp-20h]
  int v8; // [rsp+2Ch] [rbp-1Ch]
  int v9; // [rsp+30h] [rbp-18h]
  int v10; // [rsp+34h] [rbp-14h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( *((_BYTE *)a2 + 140) )
  {
    v3 = *(_QWORD *)a2;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    *(_QWORD *)v6 = v3;
    v7 = *((_DWORD *)a2 + 2);
    updated = NtHWCursorUpdatePointer((__int64)v6, 0LL);
    if ( updated < 0 )
    {
      wil::details::in1diag3::_Log_NtStatus(retaddr, (void *)0x1B6, v5, (const char *)(unsigned int)updated);
    }
    *((_BYTE *)a2 + 140) = 0;
  }
}
