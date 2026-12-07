/*
 * XREFs of _lambda_17ffa216705245d0294b2aa95ba432df_::operator()
 * Callers:
 *     ?ArrangementParameterInfo@WindowArrangementSPI@@YA?AW4ParamInfoResult@1@IKPEAX_N1@Z
 *     _lambda_17ffa216705245d0294b2aa95ba432df_::_lambda_invoker_cdecl_
 * Callees:
 *     <none>
 */

bool __fastcall lambda_17ffa216705245d0294b2aa95ba432df_::operator()(__int64 a1, unsigned __int8 a2, int a3)
{
  return (unsigned int)a2 <= *(_DWORD *)(gpDispInfo + 136LL)
      && a2 >= *((_BYTE *)&unk_1C035F220 + a3 + 16)
      && a2 >= *((_BYTE *)&unk_1C035F220 + a3 + 4);
}
