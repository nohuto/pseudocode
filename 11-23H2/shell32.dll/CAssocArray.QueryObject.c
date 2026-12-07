/*
 * XREFs of ?QueryObject@CAssocArray@@UEAAJW4ASSOCQUERY@@PEBGAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$_QueryAllElements@V_lambda_fe40486d7f4f7e13003cd468c70a4a51_@@@CAssocArray@@AEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_fe40486d7f4f7e13003cd468c70a4a51_@@@Z
 */

__int64 __fastcall CAssocArray::QueryObject(
        CAssocArray *a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        __int128 *a4,
        _QWORD *a5)
{
  __int128 v5; // xmm0
  __int128 v7; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v8; // [rsp+30h] [rbp-18h]

  v8 = a5;
  *a5 = 0LL;
  v5 = *a4;
  *((_QWORD *)&v7 + 1) = *((_QWORD *)a4 + 1);
  return CAssocArray::_QueryAllElements<_lambda_fe40486d7f4f7e13003cd468c70a4a51_>(a1, a2, a3, (__int64)&v7, v5);
}
