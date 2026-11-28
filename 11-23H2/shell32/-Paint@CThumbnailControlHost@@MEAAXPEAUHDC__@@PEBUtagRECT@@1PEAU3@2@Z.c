/*
 * XREFs of ?Paint@CThumbnailControlHost@@MEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z @ 0x18050D6A0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall CThumbnailControlHost::Paint(
        CThumbnailControlHost *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5)
{
  __int64 v7; // rdi
  void (__fastcall *v8)(__int64, HDC, struct tagRECT *, bool); // rbx
  bool IsRTL; // al
  struct tagRECT v10; // [rsp+30h] [rbp-48h] BYREF

  DirectUI::Element::Paint(this, a2, a3, a4, a5, &v10);
  v7 = *((_QWORD *)this + 25);
  if ( v7 )
  {
    v8 = *(void (__fastcall **)(__int64, HDC, struct tagRECT *, bool))(*(_QWORD *)v7 + 64LL);
    IsRTL = DirectUI::Element::IsRTL(this);
    v8(v7, a2, &v10, IsRTL);
  }
}
