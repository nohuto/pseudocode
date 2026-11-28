/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_d1903ac6e8ec054f9d17227bcacc7128_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180214F50
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ @ 0x1802112E8 (--R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_d1903ac6e8ec054f9d17227bcacc7128_>::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[5]; // [rsp+20h] [rbp-28h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  v3[2] = *(_QWORD *)(a1 + 40);
  result = _lambda_e1043892cf486e430539f943bd6d2289_::operator()((__int64)v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
