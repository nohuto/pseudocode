/*
 * XREFs of ?InternalRelease@?$ComPtr@UIFlightsInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180110BDC
 * Callers:
 *     ?UtilGetFlightIdString@@YAJPEAVCString@@@Z @ 0x18010FB3C (-UtilGetFlightIdString@@YAJPEAVCString@@@Z.c)
 *     ??1?$ComPtr@UIFlightsInfo@@@WRL@Microsoft@@QEAA@XZ @ 0x180172278 (--1-$ComPtr@UIFlightsInfo@@@WRL@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18030A970 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IFlightsInfo>::InternalRelease(__int64 *a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = 0LL;
  v3 = *a1;
  if ( v3 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
