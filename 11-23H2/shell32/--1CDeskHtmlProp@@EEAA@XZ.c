/*
 * XREFs of ??1CDeskHtmlProp@@EEAA@XZ @ 0x1805EAE60
 * Callers:
 *     ??_GCDeskHtmlProp@@EEAAPEAXI@Z @ 0x1805EAEF0 (--_GCDeskHtmlProp@@EEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CDeskHtmlProp::~CDeskHtmlProp(CDeskHtmlProp *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CDeskHtmlProp::`vftable'{for `CObjectCLSID'};
  *((_QWORD *)this + 3) = &CDeskHtmlProp::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 4) = &CDeskHtmlProp::`vftable'{for `IShellExtInit'};
  *((_QWORD *)this + 5) = &CDeskHtmlProp::`vftable'{for `IBasePropPage'};
  *((_QWORD *)this + 6) = &CDeskHtmlProp::`vftable'{for `IPropertyBag'};
  v2 = *((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  if ( *((int *)this + 18) >= 0 )
    OleUninitialize();
  *(_QWORD *)this = &CObjectCLSID::`vftable';
}
