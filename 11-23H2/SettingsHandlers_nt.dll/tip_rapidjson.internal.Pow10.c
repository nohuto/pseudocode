/*
 * XREFs of ?Pow10@internal@tip_rapidjson@@YANH@Z
 * Callers:
 *     ?FastPath@internal@tip_rapidjson@@YANNH@Z
 *     ?StrtodFast@internal@tip_rapidjson@@YA_NNHPEAN@Z
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z
 *     _CxxThrowException_0
 */

double __fastcall tip_rapidjson::internal::Pow10(tip_rapidjson::internal *this)
{
  _BYTE pExceptionObject[40]; // [rsp+20h] [rbp-28h] BYREF

  if ( (unsigned int)this > 0x134 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "rapidjson");
    throw (std::exception *)pExceptionObject;
  }
  return `tip_rapidjson::internal::Pow10'::`2'::e[(int)this];
}
