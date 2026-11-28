/*
 * XREFs of ??R_lambda_be1421953861fa59c07c910f580b8104_@@QEBA@PEAPEAUIDCompositionAnimation@@H@Z @ 0x18020A0CC
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x18020D040 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_be1421953861fa59c07c910f580b8104_@@@CDCom.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _lambda_be1421953861fa59c07c910f580b8104_::operator()(_QWORD *a1, _QWORD *a2)
{
  int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 24LL))(*a1, *a2);
  if ( v4 < 0 || (v4 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 40LL))(*a1, a2[1]), v4 < 0) )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x331,
      (int)"shell\\twinui\\dcompthumbnailfactory\\lib\\dcompthumbnail.cpp",
      (const char *)(unsigned int)v4);
  return (unsigned int)v4;
}
