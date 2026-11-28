/*
 * XREFs of ??$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z @ 0x180017B7C
 * Callers:
 *     ??1CMetadataElement@@MEAA@XZ @ 0x1800173E4 (--1CMetadataElement@@MEAA@XZ.c)
 *     ?OnDestroy@CMetadataElement@@UEAAXXZ @ 0x1800174D0 (-OnDestroy@CMetadataElement@@UEAAXXZ.c)
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x180017878 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ?Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z @ 0x1803A4604 (-Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1804414D8 (--1CRatingsControl@@EEAA@XZ.c)
 *     ?OnDestroy@CEditElement@@UEAAXXZ @ 0x1804917A0 (-OnDestroy@CEditElement@@UEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SafeRelease<IPropertyDescription>(__int64 *a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v1 + 16LL))(v1);
  return result;
}
