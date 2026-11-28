/*
 * XREFs of ??1CBackPropSheetPage@@UEAA@XZ @ 0x180617CA0
 * Callers:
 *     ??_GCBackPropSheetPage@@UEAAPEAXI@Z @ 0x180617D80 (--_GCBackPropSheetPage@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 *     Str_SetPtrW @ 0x1800C80E0 (Str_SetPtrW.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x180618834 (-ReleaseActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CBackPropSheetPage::~CBackPropSheetPage(CBackPropSheetPage *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CBackPropSheetPage::`vftable'{for `CObjectWithSite'};
  *((_QWORD *)this + 2) = &CBackPropSheetPage::`vftable'{for `CObjectCLSID'};
  *((_QWORD *)this + 5) = &CBackPropSheetPage::`vftable'{for `IBasePropPage'};
  *((_QWORD *)this + 6) = &CBackPropSheetPage::`vftable'{for `IPropertyBag'};
  Str_SetPtrW((LPWSTR *)this + 685, 0LL);
  Str_SetPtrW((LPWSTR *)this + 686, 0LL);
  Str_SetPtrW((LPWSTR *)this + 687, 0LL);
  Str_SetPtrW((LPWSTR *)this + 688, 0LL);
  v2 = *((_QWORD *)this + 691);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
    *((_QWORD *)this + 691) = 0LL;
  }
  ReleaseActiveDesktop(&g_pActiveDesk);
  *((_QWORD *)this + 2) = &CObjectCLSID::`vftable';
  *(_QWORD *)this = &CObjectWithSite::`vftable';
  SafeRelease<IUnknown>((__int64 *)this + 1);
}
