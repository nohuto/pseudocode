/*
 * XREFs of ??_ECExtractIcon@@UEAAPEAXI@Z @ 0x180105260
 * Callers:
 *     <none>
 * Callees:
 *     ??1CExtractIcon@@UEAA@XZ @ 0x18010529C (--1CExtractIcon@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CExtractIcon *__fastcall CExtractIcon::`vector deleting destructor'(CExtractIcon *this, char a2)
{
  CExtractIcon::~CExtractIcon(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x68uLL);
  return this;
}
