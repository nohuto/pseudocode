/*
 * XREFs of ?_ShouldTrack@CAnimationScheduler@@AEAA_NPEBVCWindowData@@PEAVCStoryboard@@_N@Z
 * Callers:
 *     ?MoveSize@CWindowList@@UEAAJPEAUIDwmWindow@@@Z
 *     ?OnWindowCloakChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@_N1PEA_N@Z
 *     ?OnWindowPositionChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@UtagPOINT@@PEA_N@Z
 *     ?OnWindowSizeChange@CAnimationScheduler@@QEAAJPEBVCWindowData@@UtagSIZE@@PEA_N@Z
 * Callees:
 *     ?HasAnimationComponent@CStoryboard@@QEAA_NPEAUHWND__@@K@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CAnimationScheduler::_ShouldTrack(CAnimationScheduler *this, HWND *a2, struct CStoryboard *a3, char a4)
{
  int v4; // ecx
  char v5; // bl
  int v9; // ecx
  int v10; // ecx
  HWND *v12; // rdi

  v4 = *((_DWORD *)a3 + 6);
  v5 = 0;
  if ( v4 )
  {
    v9 = v4 - 1;
    if ( v9 )
    {
      v10 = v9 - 2;
      if ( v10 )
      {
        if ( v10 == 1 )
        {
          return v5;
        }
      }
    }
    if ( !CStoryboard::HasAnimationComponent(a3, a2[5], 0) )
    {
      return v5;
    }
    return 1;
  }
  v12 = a2;
  if ( a2 )
  {
    while ( (*(unsigned int (__fastcall **)(struct CStoryboard *, _QWORD))(*(_QWORD *)a3 + 112LL))(
              a3,
              *((unsigned int *)v12 + 170)) == -1 )
    {
      v12 = (HWND *)v12[75];
      if ( !v12 )
      {
        return v5;
      }
    }
    if ( a4
      || ((*(__int64 (__fastcall **)(struct CStoryboard *, _QWORD))(*(_QWORD *)a3 + 120LL))(
            a3,
            *((unsigned int *)v12 + 170)) & 2) == 0 )
    {
      if ( v12 != a2 )
      {
        return ((_DWORD)v12[85] & 0x10000000) != 0;
      }
      return 1;
    }
  }
  return v5;
}
