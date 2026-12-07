/*
 * XREFs of ?NextPositiveDouble@Double@internal@tip_rapidjson@@QEBANXZ
 * Callers:
 *     ?StrtodBigInteger@internal@tip_rapidjson@@YANNPEBD_K1H@Z
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z
 *     _CxxThrowException_0
 */

double __fastcall tip_rapidjson::internal::Double::NextPositiveDouble(tip_rapidjson::internal::Double *this)
{
  double result; // xmm0_8
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( *(__int64 *)this < 0 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  *(_QWORD *)&result = *(_QWORD *)this + 1LL;
  return result;
}
