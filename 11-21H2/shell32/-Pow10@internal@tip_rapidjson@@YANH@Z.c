/*
 * XREFs of ?Pow10@internal@tip_rapidjson@@YANH@Z @ 0x18022EC6C
 * Callers:
 *     ?FastPath@internal@tip_rapidjson@@YANNH@Z @ 0x180225B14 (-FastPath@internal@tip_rapidjson@@YANNH@Z.c)
 *     ?StrtodFast@internal@tip_rapidjson@@YA_NNHPEAN@Z @ 0x180234070 (-StrtodFast@internal@tip_rapidjson@@YA_NNHPEAN@Z.c)
 * Callees:
 *     _CxxThrowException_0 @ 0x1801346F3 (_CxxThrowException_0.c)
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x1801ED758 (--0exception@std@@QEAA@QEBD@Z.c)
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
