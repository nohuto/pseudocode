/*
 * XREFs of ?Destroy@PROPLISTVIEWDATA@@SAXPEAU1@@Z @ 0x1803A4604
 * Callers:
 *     ?_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@@@Z @ 0x1803A4EE4 (-_AddPropertyDescriptionToUI@CSummaryPage@@AEAAJPEAUIPropertyProvider@@PEAUIPropertyDescription@.c)
 *     ?_PropertiesToUI@CSummaryPage@@AEAAJXZ @ 0x1803A6290 (-_PropertiesToUI@CSummaryPage@@AEAAJXZ.c)
 *     ?_ReleaseListviewData@CSummaryPage@@AEAAXXZ @ 0x1803A65DC (-_ReleaseListviewData@CSummaryPage@@AEAAXXZ.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyDescriptionPriv@@@@YAXPEAPEAUIPropertyDescriptionPriv@@@Z @ 0x180017514 (--$SafeRelease@UIPropertyDescriptionPriv@@@@YAXPEAPEAUIPropertyDescriptionPriv@@@Z.c)
 *     ??$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z @ 0x180017B7C (--$SafeRelease@UIPropertyDescription@@@@YAXPEAPEAUIPropertyDescription@@@Z.c)
 *     ??$SafeRelease@UIDrawPropertyControl@@@@YAXPEAPEAUIDrawPropertyControl@@@Z @ 0x18003A438 (--$SafeRelease@UIDrawPropertyControl@@@@YAXPEAPEAUIDrawPropertyControl@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall PROPLISTVIEWDATA::Destroy(struct PROPLISTVIEWDATA *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  SafeRelease<IPropertyDescription>((__int64 *)a1);
  SafeRelease<IPropertyDescriptionPriv>((__int64 *)a1 + 1);
  v2 = *((_QWORD *)a1 + 4);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 104LL))(v2);
  SafeRelease<IDrawPropertyControl>((__int64 *)a1 + 4);
  v3 = *((_QWORD *)a1 + 2);
  *((_QWORD *)a1 + 2) = 0LL;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  v4 = *((_QWORD *)a1 + 3);
  *((_QWORD *)a1 + 3) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  LocalFree(a1);
}
