/*
 * XREFs of ??_GCAutoPlayParams@@MEAAPEAXI@Z @ 0x18035AE90
 * Callers:
 *     ?Release@CAutoPlayParams@@UEAAKXZ @ 0x18035E1B0 (-Release@CAutoPlayParams@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CAutoPlayParams@@MEAA@XZ @ 0x18035ABF0 (--1CAutoPlayParams@@MEAA@XZ.c)
 */

CAutoPlayParams *__fastcall CAutoPlayParams::`scalar deleting destructor'(CAutoPlayParams *this, char a2)
{
  CAutoPlayParams::~CAutoPlayParams(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
