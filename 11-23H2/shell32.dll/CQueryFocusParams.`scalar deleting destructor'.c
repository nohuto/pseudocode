/*
 * XREFs of ??_GCQueryFocusParams@@AEAAPEAXI@Z
 * Callers:
 *     ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z
 *     ?Release@CQueryFocusParams@@UEAAKXZ
 * Callees:
 *     ??1CQueryFocusParams@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CQueryFocusParams *__fastcall CQueryFocusParams::`scalar deleting destructor'(CQueryFocusParams *this)
{
  CQueryFocusParams::~CQueryFocusParams(this);
  operator delete(this);
  return this;
}
