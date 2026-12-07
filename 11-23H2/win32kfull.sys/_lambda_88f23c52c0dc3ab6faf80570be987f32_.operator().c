/*
 * XREFs of _lambda_88f23c52c0dc3ab6faf80570be987f32_::operator()
 * Callers:
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 *     _lambda_88f23c52c0dc3ab6faf80570be987f32_::_lambda_invoker_cdecl_
 * Callees:
 *     <none>
 */

bool __fastcall lambda_88f23c52c0dc3ab6faf80570be987f32_::operator()(__int64 a1, unsigned __int8 a2, int a3)
{
  return (unsigned int)a2 <= *(_DWORD *)(gpDispInfo + 136LL)
      && a2 <= *((_BYTE *)&unk_1C035F220 + a3 + 12)
      && a2 >= *((_BYTE *)&unk_1C035F220 + a3);
}
