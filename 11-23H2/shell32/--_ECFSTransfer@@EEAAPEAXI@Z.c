/*
 * XREFs of ??_ECFSTransfer@@EEAAPEAXI@Z @ 0x180548000
 * Callers:
 *     ?Release@CFSTransfer@@UEAAKXZ @ 0x18054CBA0 (-Release@CFSTransfer@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFSTransfer@@EEAA@XZ @ 0x180547BC0 (--1CFSTransfer@@EEAA@XZ.c)
 */

CFSTransfer *__fastcall CFSTransfer::`vector deleting destructor'(CFSTransfer *this, char a2)
{
  CFSTransfer::~CFSTransfer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
