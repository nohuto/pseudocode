/*
 * XREFs of ??_GCINIPropSetStg@@MEAAPEAXI@Z @ 0x1804B3310
 * Callers:
 *     ?Release@CINIPropSetStg@@UEAAKXZ @ 0x1804B4440 (-Release@CINIPropSetStg@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CINIPropSetStg@@MEAA@XZ @ 0x1804B3248 (--1CINIPropSetStg@@MEAA@XZ.c)
 */

CINIPropSetStg *__fastcall CINIPropSetStg::`scalar deleting destructor'(CINIPropSetStg *this, char a2)
{
  CINIPropSetStg::~CINIPropSetStg(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
