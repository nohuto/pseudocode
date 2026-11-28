/*
 * XREFs of ??1CInfoBar@@UEAA@XZ @ 0x1805203A8
 * Callers:
 *     ??_ECInfoBar@@UEAAPEAXI@Z @ 0x180520410 (--_ECInfoBar@@UEAAPEAXI@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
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
