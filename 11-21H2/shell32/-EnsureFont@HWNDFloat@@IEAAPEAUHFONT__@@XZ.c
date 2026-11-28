/*
 * XREFs of ?EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ @ 0x180488810
 * Callers:
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x180488F00 (-OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z.c)
 *     ?SyncFont@HWNDFloat@@IEAAXXZ @ 0x180489A84 (-SyncFont@HWNDFloat@@IEAAXXZ.c)
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z @ 0x1804911E0 (-CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

HFONT __fastcall HWNDFloat::EnsureFont(HWNDFloat *this)
{
  __int64 (__fastcall ***FontCache)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // rax
  __int64 (__fastcall ***v3)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD); // r12
  __int64 (__fastcall *v4)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // ebp
  int FontStyle; // esi
  unsigned int FontWeight; // edi
  unsigned int FontSize; // ebx
  const unsigned __int16 *FontFace; // rax
  void *v10; // rbx
  struct DirectUI::Value *v12; // [rsp+40h] [rbp-A8h] BYREF
  LOGFONTW pv; // [rsp+50h] [rbp-98h] BYREF

  if ( !*((_QWORD *)this + 34) )
  {
    FontCache = (__int64 (__fastcall ***)(_QWORD, const unsigned __int16 *, _QWORD, _QWORD, int, int, _DWORD))GetFontCache();
    v3 = (__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD))FontCache;
    if ( FontCache )
    {
      v4 = **FontCache;
      FontQuality = DirectUI::Element::GetFontQuality(this);
      FontStyle = DirectUI::Element::GetFontStyle(this);
      FontWeight = DirectUI::Element::GetFontWeight(this);
      FontSize = DirectUI::Element::GetFontSize(this);
      FontFace = DirectUI::Element::GetFontFace(this, &v12);
      v10 = (void *)v4(v3, FontFace, FontSize, FontWeight, FontStyle, FontQuality, 0);
      DirectUI::Value::Release(v12);
      memset_0(&pv, 0, sizeof(pv));
      GetObjectW(v10, 92, &pv);
      ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD)))(*v3)[1])(v3);
      *((_QWORD *)this + 34) = CreateFontIndirectW(&pv);
    }
  }
  return (HFONT)*((_QWORD *)this + 34);
}
