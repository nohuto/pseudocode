/*
 * XREFs of _lambda_2beafffdbe310bc069c006958c37d63b_::_lambda_2beafffdbe310bc069c006958c37d63b_ @ 0x1801984FC
 * Callers:
 *     ?EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18019D064 (-EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_2beafffdbe310bc069c006958c37d63b_::_lambda_2beafffdbe310bc069c006958c37d63b_(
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
