/*
 * XREFs of ??1HWNDFloat@@UEAA@XZ @ 0x18051732C
 * Callers:
 *     ??_EHWNDFloat@@UEAAPEAXI@Z @ 0x1805173B0 (--_EHWNDFloat@@UEAAPEAXI@Z.c)
 *     ??_GCAppControlHost@@UEAAPEAXI@Z @ 0x18051E5D0 (--_GCAppControlHost@@UEAAPEAXI@Z.c)
 *     ??1CEditElement@@MEAA@XZ @ 0x1805228D8 (--1CEditElement@@MEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall HWNDFloat::~HWNDFloat(HWNDFloat *this)
{
  __int64 v2; // rcx

  *(_QWORD *)this = &HWNDFloat::`vftable';
  v2 = *((_QWORD *)this + 39);
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 224LL))(v2);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 39) + 16LL))(*((_QWORD *)this + 39));
    *((_QWORD *)this + 39) = 0LL;
  }
  DirectUI::ElementWithHWND::~ElementWithHWND(this);
}
