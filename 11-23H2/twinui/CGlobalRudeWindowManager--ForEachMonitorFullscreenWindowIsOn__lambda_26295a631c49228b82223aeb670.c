/*
 * XREFs of CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_26295a631c49228b82223aeb670b9283___ @ 0x1803549F4
 * Callers:
 *     _lambda_3e8fb796d8558a0099281f478115428e_::operator() @ 0x180115968 (_lambda_3e8fb796d8558a0099281f478115428e_--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_325102eee1d98565c0b42945d3bbb5df___ @ 0x180115162 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_325102eee1d98565c0b42945d3bbb5df___.c)
 *     ?GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x1803558E8 (-GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_26295a631c49228b82223aeb670b9283___(
        __int64 a1,
        RudeWindowTraceLogging::CalculateRudeWindows *a2,
        HWND a3,
        __int64 a4,
        __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v13[3]; // [rsp+28h] [rbp-60h] BYREF
  __int128 v14; // [rsp+40h] [rbp-48h] BYREF

  v9 = (*(__int64 (__fastcall **)(_QWORD, HWND, _QWORD))(**(_QWORD **)(a1 + 800) + 112LL))(
         *(_QWORD *)(a1 + 800),
         a3,
         0LL);
  v10 = *(_QWORD *)(a1 + 800);
  v12 = v9;
  v14 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(__int64, HWND, __int128 *))(*(_QWORD *)v10 + 96LL))(v10, a3, &v14) )
  {
    v13[0] = &v12;
    v13[1] = a5;
    v13[2] = &v14;
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_325102eee1d98565c0b42945d3bbb5df___(v11, a4, (__int64)v13);
  }
  else
  {
    RudeWindowTraceLogging::CalculateRudeWindows::GetWindowRectFailed(a2, a3);
  }
}
