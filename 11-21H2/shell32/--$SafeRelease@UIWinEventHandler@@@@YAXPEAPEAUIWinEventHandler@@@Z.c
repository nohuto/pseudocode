/*
 * XREFs of ??$SafeRelease@UIWinEventHandler@@@@YAXPEAPEAUIWinEventHandler@@@Z @ 0x18048D0D4
 * Callers:
 *     ?OnDestroy@CAppControlHost@@UEAAXXZ @ 0x18048D5B0 (-OnDestroy@CAppControlHost@@UEAAXXZ.c)
 *     ?_CacheSubActiveBand@CMenuSite@@IEAAXPEAUIUnknown@@@Z @ 0x1805BA778 (-_CacheSubActiveBand@CMenuSite@@IEAAXPEAUIUnknown@@@Z.c)
 *     ?SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z @ 0x1805C9190 (-SetClient@CBaseBar@@UEAAJPEAUIUnknown@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IWinEventHandler>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
