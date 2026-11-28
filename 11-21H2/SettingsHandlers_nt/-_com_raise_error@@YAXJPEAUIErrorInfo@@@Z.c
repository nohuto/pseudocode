/*
 * XREFs of ?_com_raise_error@@YAXJPEAUIErrorInfo@@@Z @ 0x18021E518
 * Callers:
 *     ?_com_issue_error@@YAXJ@Z @ 0x18021E3B0 (-_com_issue_error@@YAXJ@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x18000FF7C (_CxxThrowException_0.c)
 *     ??0_com_error@@QEAA@JPEAUIErrorInfo@@_N@Z @ 0x18021E420 (--0_com_error@@QEAA@JPEAUIErrorInfo@@_N@Z.c)
 */

void __fastcall __noreturn _com_raise_error(int a1, struct IErrorInfo *a2)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  _com_error::_com_error((_com_error *)pExceptionObject, a1, a2);
  throw (_com_error *)pExceptionObject;
}
