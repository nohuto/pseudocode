/*
 * XREFs of ?OnThemeChanged@CAutoComplete@@UEAAXXZ @ 0x1801C7FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x1804A0058 (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 */

void __fastcall CAutoComplete::OnThemeChanged(CAutoComplete *this)
{
  HWND v2; // rcx
  char v3; // al
  char v4; // al

  if ( *((_BYTE *)this + 1433) )
  {
    CAutoComplete::RefreshThemeColors((CAutoComplete *)((char *)this - 8));
    v2 = (HWND)*((_QWORD *)this + 160);
    if ( v2 )
      SendMessageW(v2, 0x1001u, 0LL, *((unsigned int *)this + 359));
    if ( *((_QWORD *)this + 162) )
    {
      v3 = ShouldAppsUseDarkMode(v2);
      SendMessageW(*((HWND *)this + 162), 0x31Au, -(__int64)(v3 != 0) - 3, 3LL);
    }
    if ( *((_QWORD *)this + 161) )
    {
      v4 = ShouldAppsUseDarkMode(v2);
      SendMessageW(*((HWND *)this + 161), 0x31Au, -(__int64)(v4 != 0) - 3, 3LL);
    }
  }
}
