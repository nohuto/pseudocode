/*
 * XREFs of ??_GCQueryFocusParams@@AEAAPEAXI@Z @ 0x18048979C
 * Callers:
 *     ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z @ 0x180489C34 (-CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z.c)
 *     ?Release@CQueryFocusParams@@UEAAKXZ @ 0x18048A280 (-Release@CQueryFocusParams@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CQueryFocusParams@@AEAA@XZ @ 0x1804895B8 (--1CQueryFocusParams@@AEAA@XZ.c)
 */

CQueryFocusParams *__fastcall CQueryFocusParams::`scalar deleting destructor'(CQueryFocusParams *this)
{
  CQueryFocusParams::~CQueryFocusParams(this);
  operator delete(this);
  return this;
}
