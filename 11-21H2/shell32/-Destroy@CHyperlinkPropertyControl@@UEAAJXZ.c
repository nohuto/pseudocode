/*
 * XREFs of ?Destroy@CHyperlinkPropertyControl@@UEAAJXZ @ 0x18035CCA0
 * Callers:
 *     ?Destroy@CHyperlinkPropertyControl@@W7EAAJXZ @ 0x18013CD40 (-Destroy@CHyperlinkPropertyControl@@W7EAAJXZ.c)
 * Callees:
 *     ?Destroy@CPropertyControlBase@@UEAAJXZ @ 0x18003C530 (-Destroy@CPropertyControlBase@@UEAAJXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::Destroy(CHyperlinkPropertyControl *this)
{
  unsigned int v2; // eax
  __int64 v3; // rcx
  unsigned int v4; // edi

  v2 = CPropertyControlBase::Destroy(this);
  v3 = *((_QWORD *)this + 38);
  v4 = v2;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 24LL))(v3, 0LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 38) + 16LL))(*((_QWORD *)this + 38));
    *((_QWORD *)this + 38) = 0LL;
  }
  return v4;
}
