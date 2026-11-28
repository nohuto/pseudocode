/*
 * XREFs of ?IsNormal@Double@internal@tip_rapidjson@@QEBA_NXZ @ 0x1800B2F58
 * Callers:
 *     ?CheckWithinHalfULP@internal@tip_rapidjson@@YAHNAEBVBigInteger@12@H@Z @ 0x1800B1CF8 (-CheckWithinHalfULP@internal@tip_rapidjson@@YAHNAEBVBigInteger@12@H@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall tip_rapidjson::internal::Double::IsNormal(tip_rapidjson::internal::Double *this)
{
  return (*(_QWORD *)this & 0x7FF0000000000000LL) != 0 || (*(_QWORD *)this & 0xFFFFFFFFFFFFFLL) == 0;
}
