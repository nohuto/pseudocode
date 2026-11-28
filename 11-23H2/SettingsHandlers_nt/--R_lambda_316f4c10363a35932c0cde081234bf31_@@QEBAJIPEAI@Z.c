/*
 * XREFs of ??R_lambda_316f4c10363a35932c0cde081234bf31_@@QEBAJIPEAI@Z @ 0x180234194
 * Callers:
 *     ??R_lambda_eab55bf7d127647b14ab7165e762e975_@@QEBAJXZ @ 0x180234624 (--R_lambda_eab55bf7d127647b14ab7165e762e975_@@QEBAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _lambda_316f4c10363a35932c0cde081234bf31_::operator()(__int64 a1, __int64 a2, _DWORD *a3)
{
  int v5; // edi
  __int64 result; // rax

  v5 = a2;
  result = (*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a1 + 32LL)
                                                                              + 128LL))(
             *(_QWORD *)(**(_QWORD **)a1 + 32LL),
             a2,
             **(unsigned int **)(a1 + 8),
             **(_QWORD **)(a1 + 16),
             **(_QWORD **)(a1 + 24));
  if ( (int)result >= 0 )
    *a3 = v5 + ***(_DWORD ***)(a1 + 24);
  return result;
}
