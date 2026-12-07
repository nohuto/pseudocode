/*
 * XREFs of ??1CInfoBar@@UEAA@XZ
 * Callers:
 *     ??_ECInfoBar@@UEAAPEAXI@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CInfoBar::~CInfoBar(CInfoBar *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &CInfoBar::`vftable';
  v2 = *((_QWORD *)this + 27);
  *((_QWORD *)this + 27) = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  DirectUI::Element::~Element(this);
}
