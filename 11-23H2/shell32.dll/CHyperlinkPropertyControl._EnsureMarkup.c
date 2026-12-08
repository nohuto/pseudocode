/*
 * XREFs of ?_EnsureMarkup@CHyperlinkPropertyControl@@AEAAJXZ
 * Callers:
 *     ?GetSize@CHyperlinkPropertyControl@@UEAAJW4PROPCTL_RECT_TYPE@@PEAUHDC__@@PEBUtagSIZE@@PEAU4@@Z
 *     ?InvokeDefaultAction@CHyperlinkPropertyControl@@UEAAJXZ
 *     ?v_DrawContent@CHyperlinkPropertyControl@@EEAAJPEAUHDC__@@PEAUtagRECT@@HH@Z
 * Callees:
 *     ?GetFont@CPropertyControlBase@@IEAAPEAUHFONT__@@PEAU2@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Markup_Create
 */

__int64 __fastcall CHyperlinkPropertyControl::_EnsureMarkup(const WCHAR **this, HFONT a2)
{
  __int64 result; // rax
  const WCHAR **v3; // rdi
  HWND Font; // rax
  const WCHAR *v6; // rdx
  int v7; // [rsp+20h] [rbp-18h]

  result = 0LL;
  v3 = this + 46;
  if ( !this[46] )
  {
    Font = CPropertyControlBase::GetFont((CPropertyControlBase *)this, a2);
    result = Markup_Create(
               (unsigned __int64)(this + 41) & -(__int64)(this != 0LL),
               (__int64)(this + 41),
               (__int64)Font,
               (__int64)Font,
               v7,
               (__int64)v3);
    if ( (int)result >= 0 )
    {
      v6 = &pszStart;
      if ( this[43] )
      {
        v6 = this[43];
      }
      return (*(__int64 (__fastcall **)(const WCHAR *, const WCHAR *))(*(_QWORD *)*v3 + 72LL))(*v3, v6);
    }
  }
  return result;
}
