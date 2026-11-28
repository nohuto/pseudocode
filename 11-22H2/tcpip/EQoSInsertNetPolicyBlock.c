/*
 * XREFs of EQoSInsertNetPolicyBlock @ 0x1C0174500
 * Callers:
 *     EQoSCreateActiveStoreNetPolicy @ 0x1C0173B68 (EQoSCreateActiveStoreNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0174FC0 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C0175BA0 (EQoSpMergePolicyTableNetPolicies.c)
 *     EQoSpBuildFinalPacketTable @ 0x1C024CEE0 (EQoSpBuildFinalPacketTable.c)
 * Callees:
 *     EQoSCompareNetPolicyPriority @ 0x1C01738E0 (EQoSCompareNetPolicyPriority.c)
 */

_QWORD *__fastcall EQoSInsertNetPolicyBlock(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // rsi
  _QWORD *v4; // rbx
  __int64 v5; // rax
  int v6; // ecx
  __int64 v7; // rax
  _QWORD *result; // rax
  char v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (_QWORD *)(a1 + 40);
  v4 = *(_QWORD **)(a1 + 40);
  if ( v4 != (_QWORD *)(a1 + 40) )
  {
    do
    {
      v5 = v4[2];
      v9 = 0;
      v6 = *(_DWORD *)(v5 + 36);
      v7 = a2[2];
      if ( v6 <= *(_DWORD *)(v7 + 36)
        && (v6 < *(_DWORD *)(v7 + 36)
         || !(unsigned int)EQoSCompareNetPolicyPriority(1, (__int64)(a2 + 5), (__int64)(v4 + 5), &v9)) )
      {
        break;
      }
      v4 = (_QWORD *)*v4;
    }
    while ( v4 != v2 );
  }
  result = (_QWORD *)v4[1];
  if ( (_QWORD *)*result != v4 )
    __fastfail(3u);
  *a2 = v4;
  a2[1] = result;
  *result = a2;
  v4[1] = a2;
  return result;
}
