/*
 * XREFs of ?GetClientSite@CMVPToken@@UEAAJPEAPEAUIOleClientSite@@@Z @ 0x18041BEC0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMVPToken::GetClientSite(CMVPToken *this, struct IOleClientSite **a2)
{
  __int64 v2; // rcx

  *a2 = (struct IOleClientSite *)*((_QWORD *)this + 11);
  v2 = *((_QWORD *)this + 11);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return 0LL;
}
