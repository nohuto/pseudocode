/*
 * XREFs of ??1CMVPToken@@AEAA@XZ @ 0x18039A788
 * Callers:
 *     ?Release@CMVPToken@@UEAAKXZ @ 0x18039CFB0 (-Release@CMVPToken@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIAdviseSink@@@@YAXPEAPEAUIAdviseSink@@@Z @ 0x1800BBB1C (--$SafeRelease@UIAdviseSink@@@@YAXPEAPEAUIAdviseSink@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIOleClientSite@@@@YAXPEAPEAUIOleClientSite@@@Z @ 0x18039A2F4 (--$SafeRelease@UIOleClientSite@@@@YAXPEAPEAUIOleClientSite@@@Z.c)
 *     ?Destroy@MVPTOKENDATA@@QEAAXXZ @ 0x18039B214 (-Destroy@MVPTOKENDATA@@QEAAXXZ.c)
 */

void __fastcall CMVPToken::~CMVPToken(CMVPToken *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CMVPToken::`vftable'{for `IOleObject'};
  *((_QWORD *)this + 1) = &CMVPToken::`vftable'{for `IViewObject'};
  SafeRelease<IOleClientSite>((__int64 *)this + 7);
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  SafeRelease<IAdviseSink>((__int64 *)this + 9);
  MVPTOKENDATA::Destroy((CMVPToken *)((char *)this + 24));
}
