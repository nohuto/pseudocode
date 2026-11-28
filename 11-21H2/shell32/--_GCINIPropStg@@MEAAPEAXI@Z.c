/*
 * XREFs of ??_GCINIPropStg@@MEAAPEAXI@Z @ 0x18042CEB0
 * Callers:
 *     ?Release@CINIPropStg@@UEAAKXZ @ 0x18042DC80 (-Release@CINIPropStg@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CINIPropStg@@MEAA@XZ @ 0x18042CE18 (--1CINIPropStg@@MEAA@XZ.c)
 */

CINIPropStg *__fastcall CINIPropStg::`scalar deleting destructor'(CINIPropStg *this, char a2)
{
  CINIPropStg::~CINIPropStg(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
