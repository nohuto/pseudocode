/*
 * XREFs of ??$SafeRelease@UIOleClientSite@@@@YAXPEAPEAUIOleClientSite@@@Z @ 0x18039A2F4
 * Callers:
 *     ??1CMVPToken@@AEAA@XZ @ 0x18039A788 (--1CMVPToken@@AEAA@XZ.c)
 *     ?SetClientSite@CMVPToken@@UEAAJPEAUIOleClientSite@@@Z @ 0x18039D160 (-SetClientSite@CMVPToken@@UEAAJPEAUIOleClientSite@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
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
