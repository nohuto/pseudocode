/*
 * XREFs of ??1HWNDFloat@@UEAA@XZ @ 0x1805179BC
 * Callers:
 *     ??_EHWNDFloat@@UEAAPEAXI@Z @ 0x180517A40 (--_EHWNDFloat@@UEAAPEAXI@Z.c)
 *     ??_GCAppControlHost@@UEAAPEAXI@Z @ 0x18051EC50 (--_GCAppControlHost@@UEAAPEAXI@Z.c)
 *     ??1CEditElement@@MEAA@XZ @ 0x180522F58 (--1CEditElement@@MEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
