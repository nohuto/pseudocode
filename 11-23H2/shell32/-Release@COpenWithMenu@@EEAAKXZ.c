/*
 * XREFs of ?Release@COpenWithMenu@@EEAAKXZ @ 0x18007B0C0
 * Callers:
 *     ?Release@COpenWithMenu@@G7EAAKXZ @ 0x1801776C0 (-Release@COpenWithMenu@@G7EAAKXZ.c)
 *     ?Release@COpenWithMenu@@GBA@EAAKXZ @ 0x1801776E0 (-Release@COpenWithMenu@@GBA@EAAKXZ.c)
 *     ?Release@COpenWithMenu@@GCA@EAAKXZ @ 0x180177700 (-Release@COpenWithMenu@@GCA@EAAKXZ.c)
 *     ?Release@COpenWithMenu@@GCI@EAAKXZ @ 0x180177720 (-Release@COpenWithMenu@@GCI@EAAKXZ.c)
 * Callees:
 *     ??1COpenWithMenu@@MEAA@XZ @ 0x18007AA60 (--1COpenWithMenu@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall COpenWithMenu::Release(COpenWithMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 12);
  if ( !v2 && this )
  {
    COpenWithMenu::~COpenWithMenu(this);
    operator delete(this, 0x80uLL);
  }
  return v2;
}
