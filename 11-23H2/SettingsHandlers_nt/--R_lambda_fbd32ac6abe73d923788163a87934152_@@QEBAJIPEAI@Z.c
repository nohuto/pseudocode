/*
 * XREFs of ??R_lambda_fbd32ac6abe73d923788163a87934152_@@QEBAJIPEAI@Z @ 0x1802346BC
 * Callers:
 *     ??R_lambda_652fd616614530f77a37e3a7b15dd631_@@QEBAJXZ @ 0x180234394 (--R_lambda_652fd616614530f77a37e3a7b15dd631_@@QEBAJXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _lambda_fbd32ac6abe73d923788163a87934152_::operator()(__int64 a1, __int64 a2, _DWORD *a3)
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
