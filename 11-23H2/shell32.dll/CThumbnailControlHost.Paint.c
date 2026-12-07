/*
 * XREFs of ?Paint@CThumbnailControlHost@@MEAAXPEAUHDC__@@PEBUtagRECT@@1PEAU3@2@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall CThumbnailControlHost::Paint(
        CThumbnailControlHost *this,
        HDC a2,
        const struct tagRECT *a3,
        const struct tagRECT *a4,
        struct tagRECT *a5)
{
  __int64 v7; // rdi
  void (__fastcall *v8)(__int64, HDC, _BYTE *, _QWORD, struct tagRECT *, _BYTE *); // rbx
  unsigned __int8 IsRTL; // al
  _BYTE v10[16]; // [rsp+30h] [rbp-48h] BYREF

  DirectUI::Element::Paint((__int64)this);
  v7 = *((_QWORD *)this + 25);
  if ( v7 )
  {
    v8 = *(void (__fastcall **)(__int64, HDC, _BYTE *, _QWORD, struct tagRECT *, _BYTE *))(*(_QWORD *)v7 + 64LL);
    IsRTL = DirectUI::Element::IsRTL((__int64)this);
    v8(v7, a2, v10, IsRTL, a5, v10);
  }
}
