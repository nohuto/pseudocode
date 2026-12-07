/*
 * XREFs of ??R_lambda_e5575181439bb1ee68c2355887a77cb6_@@QEBA@PEAPEAUIDCompositionAnimation@@H@Z
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_e5575181439bb1ee68c2355887a77cb6_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall _lambda_e5575181439bb1ee68c2355887a77cb6_::operator()(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 24LL))(*a1, *a2);
  if ( (int)result >= 0 )
  {
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*a1 + 40LL))(*a1, a2[1]);
  }
  return result;
}
