/*
 * XREFs of sub_1800EEB30 @ 0x1800EEB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EDAEC @ 0x1800EDAEC (sub_1800EDAEC.c)
 */

__int64 __fastcall sub_1800EEB30(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, PVOID a4, const void *a5, ULONG a6)
{
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( a6 != 4 )
    return sub_18015329C(retaddr, 80LL, "mincore\\featuretuning\\lib\\fc_api.cpp", 3221225476LL);
  *(_DWORD *)(qword_180383DB8 + 16) = sub_1800EDAEC();
  return 0LL;
}
