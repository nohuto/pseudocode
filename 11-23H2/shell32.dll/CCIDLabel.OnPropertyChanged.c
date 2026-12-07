/*
 * XREFs of ?OnPropertyChanged@CCIDLabel@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?IsEqual@PropNotify@DirectUI@@SA_NPEBUPropertyInfo@2@HP6APEBU32@XZ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCIDLabel::OnPropertyChanged(
        CCIDLabel *this,
        const struct DirectUI::PropertyInfo *a2,
        __int64 a3,
        struct DirectUI::Value *a4,
        struct DirectUI::Value *a5)
{
  int v5; // edi
  __int64 Value; // rdi
  const WCHAR *String; // rax
  __int64 v10; // rdx
  unsigned __int64 v11; // r9
  LPWSTR v12; // rbx
  HDC DC; // rax
  HDC v14; // rbx
  int Width; // eax
  __int64 v16; // rdx
  int v17; // [rsp+20h] [rbp-58h]
  LPWSTR pszMenu; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v19[16]; // [rsp+38h] [rbp-40h] BYREF

  v5 = a3;
  DirectUI::Element::OnPropertyChanged((__int64)this, (__int64)a2, a3, (__int64)a4, (__int64)a5);
  if ( DirectUI::PropNotify::IsEqual(a2, v5, DirectUI::Element::WidthProp)
    || DirectUI::PropNotify::IsEqual(a2, v5, DirectUI::Element::ContentProp) )
  {
    if ( DirectUI::PropNotify::IsEqual(a2, v5, DirectUI::Element::ContentProp) )
    {
      Value = DirectUI::Element::GetValue((__int64)this, (__int64)DirectUI::Element::ContentProp, 2LL, 0LL);
      if ( (unsigned int)DirectUI::Value::GetType(Value) == 5 )
      {
        String = (const WCHAR *)DirectUI::Value::GetString(Value);
        v11 = -1LL;
        do
        {
          ++v11;
        }
        while ( String[v11] );
        if ( (int)_AllocStringWorker<CTCoAllocPolicy>((__int64)&pszMenu, v10, String, v11, v17, (char **)&pszMenu) >= 0 )
        {
          v12 = pszMenu;
          SHStripMneumonicW(pszMenu);
          DirectUI::Element::SetAccDesc((__int64)this, (__int64)v12);
          CoTaskMemFree(v12);
        }
      }
      DirectUI::Value::Release(Value);
    }
    DC = GetDC(0LL);
    v14 = DC;
    if ( DC )
    {
      DirectUI::DCSurface::DCSurface((__int64)v19, (__int64)DC);
      (*(void (__fastcall **)(CCIDLabel *, LPWSTR *, __int64, __int64, _BYTE *))(*(_QWORD *)this + 120LL))(
        this,
        &pszMenu,
        0x7FFFLL,
        0x7FFFLL,
        v19);
      Width = DirectUI::Element::GetWidth((__int64)this);
      LOBYTE(v16) = Width < (int)pszMenu;
      DirectUI::Element::SetTooltip((__int64)this, v16);
      ReleaseDC(0LL, v14);
      DirectUI::DCSurface::~DCSurface((__int64)v19);
    }
  }
}
