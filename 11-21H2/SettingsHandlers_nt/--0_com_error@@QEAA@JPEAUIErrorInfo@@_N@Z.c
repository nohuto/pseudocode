/*
 * XREFs of ??0_com_error@@QEAA@JPEAUIErrorInfo@@_N@Z @ 0x18021E420
 * Callers:
 *     ?_com_raise_error@@YAXJPEAUIErrorInfo@@@Z @ 0x18021E518 (-_com_raise_error@@YAXJPEAUIErrorInfo@@@Z.c)
 * Callees:
 *     <none>
 */

_com_error *__fastcall _com_error::_com_error(_com_error *this, int a2, struct IErrorInfo *a3)
{
  *(_QWORD *)this = &_com_error::`vftable';
  *((_DWORD *)this + 2) = a2;
  *((_QWORD *)this + 2) = a3;
  *((_QWORD *)this + 3) = 0LL;
  return this;
}
