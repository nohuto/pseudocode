/*
 * XREFs of ??1CFontPropertySetStg@@AEAA@XZ @ 0x1804CA38C
 * Callers:
 *     ?Release@CFontPropertySetStg@@UEAAKXZ @ 0x1804CB140 (-Release@CFontPropertySetStg@@UEAAKXZ.c)
 * Callees:
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z @ 0x18004637C (--$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CFontPropertySetStg::~CFontPropertySetStg(CFontPropertySetStg *this)
{
  void (__fastcall ***v2)(_QWORD, __int64); // rcx

  *(_QWORD *)this = &CFontPropertySetStg::`vftable'{for `IPropertySetStorage'};
  *((_QWORD *)this + 1) = &CFontPropertySetStg::`vftable'{for `IPropertyStore'};
  *((_QWORD *)this + 2) = &CFontPropertySetStg::`vftable'{for `IInitializeWithFile'};
  v2 = (void (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 4);
  if ( v2 )
    (**v2)(v2, 1LL);
  SafeRelease<IPropertyStore>((__int64 *)this + 5);
}
