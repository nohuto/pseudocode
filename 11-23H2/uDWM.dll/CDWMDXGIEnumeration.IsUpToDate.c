/*
 * XREFs of ?IsUpToDate@CDWMDXGIEnumeration@@QEBA_NXZ
 * Callers:
 *     ?EnumerateMonitors@CDesktopManager@@AEAAJPEAPEAVCDWMDisplaySet@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CDWMDXGIEnumeration::IsUpToDate(CDWMDXGIEnumeration *this)
{
  __int64 v1; // rcx
  char v2; // bl

  v1 = *((_QWORD *)this + 2);
  v2 = 0;
  if ( v1 )
  {
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 104LL))(v1) != 0;
  }
  return v2;
}
