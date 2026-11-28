/*
 * XREFs of ??1CInfoBar@@UEAA@XZ @ 0x18048F358
 * Callers:
 *     ??_ECInfoBar@@UEAAPEAXI@Z @ 0x18048F3C0 (--_ECInfoBar@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CInfoBar::~CInfoBar(CInfoBar *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CInfoBar::`vftable';
  v2 = *((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  DirectUI::Element::~Element(this);
}
