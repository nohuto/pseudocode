/*
 * XREFs of ??$SafeRelease@UIDrawPropertyControl@@@@YAXPEAPEAUIDrawPropertyControl@@@Z @ 0x1804070B4
 * Callers:
 *     ??1CStaticPropertyControl@@EEAA@XZ @ 0x18040718C (--1CStaticPropertyControl@@EEAA@XZ.c)
 *     ?Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z @ 0x180425AEC (-Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z.c)
 *     ?OnDestroy@CDisplayElement@@UEAAXXZ @ 0x180522770 (-OnDestroy@CDisplayElement@@UEAAXXZ.c)
 *     ?_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z @ 0x180522C98 (-_AddDrawControl@CDisplayElement@@IEAAJPEAUIPropertyDescription@@AEBU_GUID@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IDrawPropertyControl>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
