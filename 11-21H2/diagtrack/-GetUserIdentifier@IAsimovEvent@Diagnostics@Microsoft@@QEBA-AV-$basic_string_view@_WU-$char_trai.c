/*
 * XREFs of ?GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VUserIdentityType@23@@Z @ 0x180120FA4
 * Callers:
 *     ?AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z @ 0x180093FE4 (-AddMiscAggregatorFields@IAsimovEvent@Diagnostics@Microsoft@@AEBAXAEAVJsonBuilder@@@Z.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::GetUserIdentifier(__int64 a1, _QWORD *a2, unsigned int a3)
{
  __int64 v3; // rax
  _QWORD *v4; // r8
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *result; // rax

  v3 = a3;
  v4 = &unk_1804024F8;
  v5 = 2 * (v3 + 26);
  if ( *(_QWORD *)(a1 + 8 * v5) )
    v4 = *(_QWORD **)(a1 + 8 * v5);
  v6 = v4[2];
  if ( v4[3] >= 8uLL )
    v4 = (_QWORD *)*v4;
  a2[1] = v6;
  result = a2;
  *a2 = v4;
  return result;
}
