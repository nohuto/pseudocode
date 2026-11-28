/*
 * XREFs of CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e835db1da15a28494ad629f54f3b3745___ @ 0x1800A23E0
 * Callers:
 *     _lambda_3e8fb796d8558a0099281f478115428e_::operator() @ 0x1800A1F94 (_lambda_3e8fb796d8558a0099281f478115428e_--operator().c)
 * Callees:
 *     CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_7e3e8e67a7902c6d9660894283b7359e___ @ 0x1800A24B0 (CGlobalRudeWindowManager--ForEachConnectedMonitor__lambda_7e3e8e67a7902c6d9660894283b7359e___.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z @ 0x18035C708 (-GetWindowRectFailed@CalculateRudeWindows@RudeWindowTraceLogging@@QEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall CGlobalRudeWindowManager::ForEachMonitorFullscreenWindowIsOn__lambda_e835db1da15a28494ad629f54f3b3745___(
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
    CGlobalRudeWindowManager::ForEachConnectedMonitor__lambda_7e3e8e67a7902c6d9660894283b7359e___(v11, a4, v13);
  }
  else
  {
    RudeWindowTraceLogging::CalculateRudeWindows::GetWindowRectFailed(a2, a3);
  }
}
