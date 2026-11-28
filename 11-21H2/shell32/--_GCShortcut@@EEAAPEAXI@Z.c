/*
 * XREFs of ??_GCShortcut@@EEAAPEAXI@Z @ 0x1805B5E48
 * Callers:
 *     ??_ECShortcut@@GBI@EAAPEAXI@Z @ 0x18014C5D0 (--_ECShortcut@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CShortcut@@UEAAKXZ @ 0x1805B6150 (-Release@CShortcut@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CShortcut@@EEAA@XZ @ 0x1805B5DDC (--1CShortcut@@EEAA@XZ.c)
 */

CShortcut *__fastcall CShortcut::`scalar deleting destructor'(CShortcut *this, char a2)
{
  CShortcut::~CShortcut(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
