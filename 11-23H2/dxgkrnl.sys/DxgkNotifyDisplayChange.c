/*
 * XREFs of DxgkNotifyDisplayChange
 * Callers:
 *     ?DisableDWMVirtualModeOnVidPnSource@@YAJII@Z
 *     ?SetDisplayMode@DXGDEVICE@@QEAAJPEBVDXGALLOCATION@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@W4_D3DDDI_ROTATION@@U_D3DKMT_SETDISPLAYMODE_FLAGS@@PEAIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     _guard_dispatch_icall_nop
 *     DxgkLogInternalTriageEvent
 */

__int64 __fastcall DxgkNotifyDisplayChange(__int64 a1, __int64 a2)
{
  char v2; // bl
  struct DXGPROCESS *Current; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  void (__fastcall *v6)(__int64); // rax
  unsigned int CurrentProcessSessionId; // eax
  __int64 v9; // rcx
  unsigned int v10; // eax

  v2 = a1;
  Current = DXGPROCESS::GetCurrent(a1, a2);
  if ( Current && (v5 = *((_QWORD *)Current + 11)) != 0 && (v6 = *(void (__fastcall **)(__int64))(v5 + 368)) != 0LL )
  {
    LOBYTE(v4) = v2;
    v6(v4);
    return 0LL;
  }
  else
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v4);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    v10 = PsGetCurrentProcessSessionId(v9);
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Cannot find the DxgkEng function table for session 0x%I64x, returning 0x%I64x.",
      v10,
      -1073741811LL,
      0LL,
      0LL,
      0LL);
    return 3221225485LL;
  }
}
