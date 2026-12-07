/*
 * XREFs of _anonymous_namespace_::UpdateThresholdFromMetric
 * Callers:
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 * Callees:
 *     UpdateWinIniInt
 */

bool __fastcall anonymous_namespace_::UpdateThresholdFromMetric(
        char a1,
        bool *a2,
        bool *a3,
        char a4,
        unsigned __int8 a5,
        BOOL a6)
{
  bool result; // al

  result = a4;
  if ( a1 )
  {
    result = (unsigned int)UpdateWinIniInt(0LL, 0xCu, a4, a5) != 0;
    *a2 = result;
    *a3 = result;
  }
  if ( *a3 )
  {
    result = a6;
    *((_BYTE *)&unk_1C035F220 + 4 * a6) = a5;
    *((_BYTE *)&unk_1C035F220 + 4 * a6 + 1) = a5;
    *((_BYTE *)&unk_1C035F220 + 4 * a6 + 2) = a5;
    *((_BYTE *)&unk_1C035F220 + 4 * a6 + 3) = a5;
  }
  return result;
}
