/*
 * XREFs of _lambda_1eab5905665f49497faab0b8af9c80d4_::_lambda_1eab5905665f49497faab0b8af9c80d4_ @ 0x18019D6E4
 * Callers:
 *     ?EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801A1C84 (-EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_1eab5905665f49497faab0b8af9c80d4_::_lambda_1eab5905665f49497faab0b8af9c80d4_(
        __int64 a1,
        _DWORD *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 result; // rax

  *(_DWORD *)a1 = *a2;
  result = a1;
  *(_QWORD *)(a1 + 8) = a3;
  *(_QWORD *)(a1 + 16) = a4;
  return result;
}
