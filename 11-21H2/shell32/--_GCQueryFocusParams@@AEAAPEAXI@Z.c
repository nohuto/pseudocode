/*
 * XREFs of ??_GCQueryFocusParams@@AEAAPEAXI@Z @ 0x1804051D4
 * Callers:
 *     ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z @ 0x18040566C (-CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z.c)
 *     ?Release@CQueryFocusParams@@UEAAKXZ @ 0x180405BF0 (-Release@CQueryFocusParams@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CQueryFocusParams@@AEAA@XZ @ 0x180404FF8 (--1CQueryFocusParams@@AEAA@XZ.c)
 */

CQueryFocusParams *__fastcall CQueryFocusParams::`scalar deleting destructor'(CQueryFocusParams *this)
{
  CQueryFocusParams::~CQueryFocusParams(this);
  operator delete(this);
  return this;
}
