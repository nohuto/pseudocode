/*
 * XREFs of ??0Plane@CDDisplayCachedScanout@@QEAA@AEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@PEAUIDisplaySurface@Core@Display@Devices@Windows@@@Z
 * Callers:
 *     ??$_Emplace_reallocate@AEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@AEAPEAUIDisplaySurface@Core@Display@Devices@Windows@@@?$vector@UPlane@CDDisplayCachedScanout@@V?$allocator@UPlane@CDDisplayCachedScanout@@@std@@@std@@QEAAPEAUPlane@CDDisplayCachedScanout@@QEAU23@AEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@AEAPEAUIDisplaySurface@Core@Display@Devices@Windows@@@Z
 *     ?Set@CDDisplayCachedScanout@@QEAAXIPEBU_DXGI_PRESENT_MULTIPLANE_OVERLAY@@IPEAUIDisplaySurface@Core@Display@Devices@Windows@@PEAUIDisplayScanout@4567@@Z
 * Callees:
 *     ??4?$com_ptr_t@UIDisplaySurface@Core@Display@Devices@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDisplaySurface@Core@Display@Devices@Windows@@@Z
 */

CDDisplayCachedScanout::Plane *__fastcall CDDisplayCachedScanout::Plane::Plane(
        CDDisplayCachedScanout::Plane *this,
        const struct _DXGI_PRESENT_MULTIPLANE_OVERLAY *a2,
        struct Windows::Devices::Display::Core::IDisplaySurface *a3)
{
  __int64 *v3; // rsi

  *(_DWORD *)this = 0;
  v3 = (__int64 *)((char *)this + 8);
  *((_BYTE *)this + 4) = 0;
  *((_QWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 4) = 0;
  *(_OWORD *)((char *)this + 20) = 0LL;
  *(_OWORD *)((char *)this + 36) = 0LL;
  *(_OWORD *)((char *)this + 52) = 0LL;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *(_DWORD *)this = *(_DWORD *)a2;
  *((_BYTE *)this + 4) = *((_DWORD *)a2 + 1) != 0;
  wil::com_ptr_t<Windows::Devices::Display::Core::IDisplaySurface,wil::err_returncode_policy>::operator=(
    (__int64 *)this + 1,
    *((_QWORD *)a2 + 1));
  if ( !*v3 )
  {
    wil::com_ptr_t<Windows::Devices::Display::Core::IDisplaySurface,wil::err_returncode_policy>::operator=(
      v3,
      (__int64)a3);
  }
  *((_DWORD *)this + 4) = *((_DWORD *)a2 + 4);
  *(_OWORD *)((char *)this + 20) = *(_OWORD *)((char *)a2 + 28);
  *(_OWORD *)((char *)this + 36) = *(_OWORD *)((char *)a2 + 44);
  *(_OWORD *)((char *)this + 52) = *(_OWORD *)((char *)a2 + 60);
  *((_DWORD *)this + 17) = *((_DWORD *)a2 + 20);
  *((_DWORD *)this + 18) = *((_DWORD *)a2 + 25);
  return this;
}
