/*
 * XREFs of ?StorePrimaryMonitorMetrics@CompactOverlayPositioner@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18008FC5C
 * Callers:
 *     ?SubscribeToServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x180020280 (-SubscribeToServices@CompactOverlayPositioner@@UEAAJPEAUIServiceProvider@@@Z.c)
 *     ?MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801AE010 (-MonitorAdded@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z @ 0x1801AE300 (-MonitorRemoved@CompactOverlayPositioner@@UEAAJPEAUIImmersiveMonitor@@0@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CompactOverlayPositioner::StorePrimaryMonitorMetrics(
        CompactOverlayPositioner *this,
        struct IImmersiveMonitor *a2)
{
  __int64 v2; // rax
  __int64 result; // rax
  unsigned int v6; // ebx
  int v7; // eax
  __int64 v8; // [rsp+20h] [rbp-38h]
  _BYTE v9[8]; // [rsp+28h] [rbp-30h] BYREF
  __int128 v10; // [rsp+30h] [rbp-28h] BYREF

  v2 = *(_QWORD *)a2;
  v10 = 0LL;
  result = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, __int128 *))(v2 + 72))(a2, &v10);
  v6 = 0;
  if ( (int)result >= 0 )
  {
    LODWORD(v8) = DWORD2(v10) - v10;
    HIDWORD(v8) = HIDWORD(v10) - DWORD1(v10);
    *(_QWORD *)((char *)this + 204) = v8;
    v7 = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, char *, _BYTE *))(*(_QWORD *)a2 + 112LL))(
           a2,
           (char *)this + 212,
           v9);
    if ( v7 < 0 )
      return (unsigned int)v7;
    return v6;
  }
  return result;
}
