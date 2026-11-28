/*
 * XREFs of Concurrency::create_task__lambda_e8cfff92e5fbfa878eab5f28832efc9e___ @ 0x18014E294
 * Callers:
 *     ?DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z @ 0x18015159C (-DeleteTheme@ThemeHelper@Personalization@SystemSettings@@QEAAJH@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1task_options@Concurrency@@QEAA@XZ @ 0x18005CC38 (--1task_options@Concurrency@@QEAA@XZ.c)
 *     ?_Copy_assign@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXAEBV12@U?$integral_constant@_N$0A@@2@@Z @ 0x1800620D4 (-_Copy_assign@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAXAEBV12@U-$integral_constant@_N$0A@@.c)
 *     Concurrency::task_long_::task_long___lambda_e8cfff92e5fbfa878eab5f28832efc9e___ @ 0x18014D814 (Concurrency--task_long_--task_long___lambda_e8cfff92e5fbfa878eab5f28832efc9e___.c)
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall Concurrency::create_task__lambda_e8cfff92e5fbfa878eab5f28832efc9e___(
        __int64 *a1,
        _OWORD *a2,
        __int64 a3)
{
  __int64 v6; // rdx
  _BYTE v8[24]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+38h] [rbp-10h]
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  *(_OWORD *)&v8[8] = 0LL;
  v6 = 0LL;
  v9 = 0LL;
  *(_QWORD *)v8 = retaddr;
  *(_BYTE *)(a3 + 48) = 1;
  *(_QWORD *)(a3 + 56) = retaddr;
  if ( (_BYTE *)(a3 + 64) != &v8[8] )
  {
    std::vector<void *>::_Copy_assign(a3 + 64, (__int64)&v8[8]);
    v6 = v9;
  }
  if ( *(_QWORD *)&v8[8] )
    std::_Deallocate<16,0>(*(char **)&v8[8], (v6 - *(_QWORD *)&v8[8]) & 0xFFFFFFFFFFFFFFF8uLL);
  *(_OWORD *)v8 = *a2;
  Concurrency::task_long_::task_long___lambda_e8cfff92e5fbfa878eab5f28832efc9e___(a1, v8, a3);
  Concurrency::task_options::~task_options((Concurrency::task_options *)a3);
  return a1;
}
