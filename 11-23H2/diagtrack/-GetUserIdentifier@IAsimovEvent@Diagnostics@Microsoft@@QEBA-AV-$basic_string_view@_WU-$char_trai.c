/*
 * XREFs of ?GetUserIdentifier@IAsimovEvent@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VUserIdentityType@23@@Z @ 0x1800D252C
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122D44 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall Microsoft::Diagnostics::IAsimovEvent::GetUserIdentifier(__int64 a1, _QWORD *a2, unsigned int a3)
{
  _QWORD *v3; // r8
  _QWORD *v4; // rax
  _QWORD *v5; // rcx
  _QWORD *result; // rax

  v3 = *(_QWORD **)(a1 + 16LL * a3 + 440);
  v4 = &unk_180453818;
  if ( v3 )
    v4 = v3;
  v5 = v4;
  if ( v4[3] >= 8uLL )
    v5 = (_QWORD *)*v4;
  a2[1] = v4[2];
  result = a2;
  *a2 = v5;
  return result;
}
