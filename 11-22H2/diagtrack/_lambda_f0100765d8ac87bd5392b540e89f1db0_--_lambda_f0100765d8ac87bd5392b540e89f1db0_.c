/*
 * XREFs of _lambda_f0100765d8ac87bd5392b540e89f1db0_::_lambda_f0100765d8ac87bd5392b540e89f1db0_ @ 0x180199450
 * Callers:
 *     ?EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18019DF94 (-EnsureAclsOnFolder@LifetimeManager@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_f0100765d8ac87bd5392b540e89f1db0_::_lambda_f0100765d8ac87bd5392b540e89f1db0_(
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
