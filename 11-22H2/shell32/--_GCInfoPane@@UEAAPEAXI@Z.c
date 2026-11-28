/*
 * XREFs of ??_GCInfoPane@@UEAAPEAXI@Z @ 0x180064D80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInfoPane@@UEAA@XZ @ 0x180064ED4 (--1CInfoPane@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CInfoPane *__fastcall CInfoPane::`scalar deleting destructor'(CInfoPane *this, char a2)
{
  CInfoPane::~CInfoPane(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE8uLL);
  return this;
}
