/*
 * XREFs of ?EnsureFont@HWNDFloat@@IEAAPEAUHFONT__@@XZ
 * Callers:
 *     ?CreateHWND@CEditElement@@MEAAPEAUHWND__@@PEAU2@@Z
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z
 *     ?SyncFont@HWNDFloat@@IEAAXXZ
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

HFONT __fastcall HWNDFloat::EnsureFont(HWNDFloat *this)
{
  __int64 (__fastcall ***FontCache)(_QWORD, __int64, _QWORD, _QWORD, int, int, _DWORD); // rax
  __int64 (__fastcall ***v3)(_QWORD, _QWORD, _QWORD, _QWORD, _DWORD, _DWORD, _DWORD); // r12
  __int64 (__fastcall *v4)(_QWORD, __int64, _QWORD, _QWORD, int, int, _DWORD); // r14
  int FontQuality; // ebp
  int FontStyle; // esi
  unsigned int FontWeight; // edi
  unsigned int FontSize; // ebx
  __int64 FontFace; // rax
  void *v10; // rbx
  __int64 v12; // [rsp+40h] [rbp-A8h] BYREF
  LOGFONTW pv; // [rsp+50h] [rbp-98h] BYREF

  if ( !*((_QWORD *)this + 34) )
  {
    FontCache = (__int64 (__fastcall ***)(_QWORD, __int64, _QWORD, _QWORD, int, int, _DWORD))GetFontCache();
    v3 = FontCache;
    if ( FontCache )
    {
      v4 = **FontCache;
      FontQuality = DirectUI::Element::GetFontQuality((__int64)this);
      FontStyle = DirectUI::Element::GetFontStyle((__int64)this);
      FontWeight = DirectUI::Element::GetFontWeight((__int64)this);
      FontSize = DirectUI::Element::GetFontSize((__int64)this);
      FontFace = DirectUI::Element::GetFontFace((__int64)this, (__int64)&v12);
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
