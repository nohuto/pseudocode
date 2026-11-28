/*
 * XREFs of ?AdjustForTheme@CMenuDeskBar@@IEAAXXZ @ 0x1805BAE4C
 * Callers:
 *     ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x1805BB020 (-Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuDeskBar::AdjustForTheme(CMenuDeskBar *this)
{
  int v1; // eax
  __int64 v2; // r9

  v1 = *((_DWORD *)this + 63);
  if ( (v1 & 4) != 0 )
  {
    v2 = 0x800000LL;
  }
  else
  {
    if ( (v1 & 2) != 0 )
      return;
    v2 = 37748736LL;
  }
  SHSetWindowBits(*((_QWORD *)this + 6), 4294967280LL, 46137344LL, v2);
}
