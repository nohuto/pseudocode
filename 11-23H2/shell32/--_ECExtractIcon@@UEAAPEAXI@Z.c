/*
 * XREFs of ??_ECExtractIcon@@UEAAPEAXI@Z @ 0x1803518C0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CExtractIcon@@UEAA@XZ @ 0x180351830 (--1CExtractIcon@@UEAA@XZ.c)
 */

LPVOID *__fastcall CExtractIcon::`vector deleting destructor'(LPVOID *this, char a2)
{
  CExtractIcon::~CExtractIcon(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
