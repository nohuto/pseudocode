/*
 * XREFs of ?SyncText@HWNDFloat@@IEAAXXZ @ 0x180518980
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1801CDDB0 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z @ 0x1805180E0 (-OnHosted@HWNDFloat@@MEAAXPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?HFree@DirectUI@@YAXPEAX@Z @ 0x180041DE0 (-HFree@DirectUI@@YAXPEAX@Z.c)
 *     ?HAlloc@DirectUI@@YAPEAX_K@Z @ 0x1800D1FDC (-HAlloc@DirectUI@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

void __fastcall HWNDFloat::SyncText(HWND *this)
{
  int v2; // edi
  WCHAR *v3; // rax
  DirectUI *v4; // rsi
  const unsigned __int16 *ContentString; // rax
  const WCHAR *v6; // rdx
  DirectUI *v7; // rax
  int v8; // r8d
  int v9; // ecx
  void *v10; // rdx
  struct DirectUI::Value *v11; // [rsp+20h] [rbp-18h] BYREF

  if ( !DirectUI::Element::IsDestroyed((DirectUI::Element *)this) && (*((_BYTE *)this + 300) & 8) != 0 )
  {
    v2 = GetWindowTextLengthW(this[26]) + 1;
    v3 = (WCHAR *)DirectUI::HAlloc((DirectUI *)(2LL * v2));
    v4 = (DirectUI *)v3;
    if ( v3 )
    {
      GetWindowTextW(this[26], v3, v2);
      ContentString = DirectUI::Element::GetContentString((DirectUI::Element *)this, &v11);
      v6 = &pszStart;
      if ( ContentString )
        v6 = ContentString;
      v7 = v4;
      do
      {
        v8 = *(unsigned __int16 *)((char *)v7 + (char *)v6 - (char *)v4);
        v9 = *(unsigned __int16 *)v7 - v8;
        if ( v9 )
          break;
        v7 = (DirectUI *)((char *)v7 + 2);
      }
      while ( v8 );
      if ( v9 )
        SetWindowTextW(this[26], v6);
      DirectUI::Value::Release(v11);
      DirectUI::HFree(v4, v10);
    }
  }
}
