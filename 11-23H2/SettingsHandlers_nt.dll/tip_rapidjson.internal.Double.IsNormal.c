/*
 * XREFs of ?IsNormal@Double@internal@tip_rapidjson@@QEBA_NXZ
 * Callers:
 *     ?CheckWithinHalfULP@internal@tip_rapidjson@@YAHNAEBVBigInteger@12@H@Z
 * Callees:
 *     <none>
 */

bool __fastcall tip_rapidjson::internal::Double::IsNormal(tip_rapidjson::internal::Double *this)
{
  return (*(_QWORD *)this & 0x7FF0000000000000LL) != 0 || (*(_QWORD *)this & 0xFFFFFFFFFFFFFLL) == 0;
}
