/*
 * XREFs of ??_GCPathPropertyControl@@UEAAPEAXI@Z @ 0x18004DB20
 * Callers:
 *     ??_ECPathPropertyControl@@WBA@EAAPEAXI@Z @ 0x1801745B0 (--_ECPathPropertyControl@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPathPropertyControl@@UEAA@XZ @ 0x18004DB5C (--1CPathPropertyControl@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CPathPropertyControl *__fastcall CPathPropertyControl::`scalar deleting destructor'(
        CPathPropertyControl *this,
        char a2)
{
  CPathPropertyControl::~CPathPropertyControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x160uLL);
  return this;
}
