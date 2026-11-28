/*
 * XREFs of ??$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z @ 0x18004E3AC
 * Callers:
 *     ??1CPropertyControlBase@@MEAA@XZ @ 0x18004E0C8 (--1CPropertyControlBase@@MEAA@XZ.c)
 *     ?Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z @ 0x180425AEC (-Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z.c)
 *     ??1CRatingsControl@@EEAA@XZ @ 0x1804C7B54 (--1CRatingsControl@@EEAA@XZ.c)
 *     ??1CMetadataElement@@MEAA@XZ @ 0x18050F458 (--1CMetadataElement@@MEAA@XZ.c)
 *     ?OnDestroy@CMetadataElement@@UEAAXXZ @ 0x18050F730 (-OnDestroy@CMetadataElement@@UEAAXXZ.c)
 *     ?OnDestroy@CEditElement@@UEAAXXZ @ 0x1805236F0 (-OnDestroy@CEditElement@@UEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
