/*
 * XREFs of ??_GCINIPropStg@@MEAAPEAXI@Z @ 0x1804B3350
 * Callers:
 *     ?Release@CINIPropStg@@UEAAKXZ @ 0x1804B4480 (-Release@CINIPropStg@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CINIPropStg@@MEAA@XZ @ 0x1804B32B8 (--1CINIPropStg@@MEAA@XZ.c)
 */

CINIPropStg *__fastcall CINIPropStg::`scalar deleting destructor'(CINIPropStg *this, char a2)
{
  CINIPropStg::~CINIPropStg(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
