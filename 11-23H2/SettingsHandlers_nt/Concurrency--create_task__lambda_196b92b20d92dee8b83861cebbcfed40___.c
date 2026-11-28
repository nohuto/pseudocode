/*
 * XREFs of Concurrency::create_task__lambda_196b92b20d92dee8b83861cebbcfed40___ @ 0x1800F63B4
 * Callers:
 *     _lambda_6412df85636c76e6a383da067c1e6ce2_::operator() @ 0x1800F7CDC (_lambda_6412df85636c76e6a383da067c1e6ce2_--operator().c)
 * Callees:
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005FDF4 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Tidy@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXXZ @ 0x180065A68 (-_Tidy@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXXZ.c)
 *     Concurrency::task_long_::task_long___lambda_196b92b20d92dee8b83861cebbcfed40___ @ 0x1800F475C (Concurrency--task_long_--task_long___lambda_196b92b20d92dee8b83861cebbcfed40___.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall Concurrency::create_task__lambda_196b92b20d92dee8b83861cebbcfed40___(
        _QWORD *a1,
        _OWORD *a2,
        __int64 a3)
{
  _BYTE v7[24]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v8; // [rsp+48h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  *(_OWORD *)&v7[8] = 0LL;
  v8 = 0LL;
  *(_QWORD *)v7 = retaddr;
  *(_BYTE *)(a3 + 48) = 1;
  *(_QWORD *)(a3 + 56) = retaddr;
  if ( (_BYTE *)(a3 + 64) != &v7[8] )
    *(_QWORD *)(a3 + 72) = *(_QWORD *)(a3 + 64);
  std::vector<void *>::_Tidy((__int64)&v7[8]);
  *(_OWORD *)v7 = *a2;
  Concurrency::task_long_::task_long___lambda_196b92b20d92dee8b83861cebbcfed40___(a1, (__int64)v7, a3);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a3);
  return a1;
}
