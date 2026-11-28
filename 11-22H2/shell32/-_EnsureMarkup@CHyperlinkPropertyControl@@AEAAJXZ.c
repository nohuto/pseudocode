/*
 * XREFs of ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ @ 0x1803E4F44
 * Callers:
 *     ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z @ 0x1803E4080 (-GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z.c)
 *     ?InvokeDefaultAction@CHyperlinkPropertyControl@@UEAAJXZ @ 0x1803E43B0 (-InvokeDefaultAction@CHyperlinkPropertyControl@@UEAAJXZ.c)
 *     ?v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z @ 0x1803E7330 (-v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z @ 0x18050B12C (-GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z.c)
 *     Markup_Create @ 0x18068C868 (Markup_Create.c)
 */

__int64 __fastcall CHyperlinkPropertyControl::_EnsureMarkup(const WCHAR **this, HFONT a2)
{
  __int64 result; // rax
  _QWORD *v3; // rdi
  unsigned int Font; // eax
  const WCHAR *v6; // rdx

  result = 0LL;
  v3 = this + 46;
  if ( !this[46] )
  {
    Font = (unsigned int)CPropertyControlBase::GetFont((CPropertyControlBase *)this, a2);
    result = Markup_Create(((_DWORD)this + 328) & (unsigned int)-(this != 0LL), (int)this + 328, Font, Font);
    if ( (int)result >= 0 )
    {
      v6 = &pszStart;
      if ( this[43] )
        v6 = this[43];
      return (*(__int64 (__fastcall **)(_QWORD, const WCHAR *))(*(_QWORD *)*v3 + 72LL))(*v3, v6);
    }
  }
  return result;
}
