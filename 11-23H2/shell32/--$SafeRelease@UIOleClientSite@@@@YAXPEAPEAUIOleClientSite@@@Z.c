/*
 * XREFs of ??$SafeRelease@UIOleClientSite@@@@YAXPEAPEAUIOleClientSite@@@Z @ 0x18041AD4C
 * Callers:
 *     ??1CMVPToken@@AEAA@XZ @ 0x18041B1E0 (--1CMVPToken@@AEAA@XZ.c)
 *     ?SetClientSite@CMVPToken@@UEAAJPEAUIOleClientSite@@@Z @ 0x18041DC40 (-SetClientSite@CMVPToken@@UEAAJPEAUIOleClientSite@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IOleClientSite>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
