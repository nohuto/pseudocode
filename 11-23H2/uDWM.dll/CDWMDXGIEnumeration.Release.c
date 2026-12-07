/*
 * XREFs of ?Release@CDWMDXGIEnumeration@@QEBAKXZ
 * Callers:
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDWMDXGIEnumeration::Release(CDWMDXGIEnumeration *this)
{
  return (*(__int64 (__fastcall **)(CDWMDXGIEnumeration *))(*(_QWORD *)this + 8LL))(this);
}
