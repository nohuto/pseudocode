/*
 * XREFs of ??_GCShortcut@@EEAAPEAXI@Z @ 0x180663CF8
 * Callers:
 *     ??_ECShortcut@@GBI@EAAPEAXI@Z @ 0x180181B70 (--_ECShortcut@@GBI@EAAPEAXI@Z.c)
 *     ?Release@CShortcut@@UEAAKXZ @ 0x180664000 (-Release@CShortcut@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CShortcut@@EEAA@XZ @ 0x180663C8C (--1CShortcut@@EEAA@XZ.c)
 */

CShortcut *__fastcall CShortcut::`scalar deleting destructor'(CShortcut *this, char a2)
{
  CShortcut::~CShortcut(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
