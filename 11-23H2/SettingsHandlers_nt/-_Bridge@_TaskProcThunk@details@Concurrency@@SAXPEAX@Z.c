/*
 * XREFs of ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z @ 0x180063190
 * Callers:
 *     ?_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z @ 0x1800654B4 (-_RunTask@_TaskCollectionBaseImpl@details@Concurrency@@SAXP6AXPEAX@Z0W4_TaskInliningMode@23@@Z.c)
 * Callees:
 *     ??1_Holder@_TaskProcThunk@details@Concurrency@@QEAA@XZ @ 0x18005FB28 (--1_Holder@_TaskProcThunk@details@Concurrency@@QEAA@XZ.c)
 *     ??R?$_Func_class@X$$V@std@@QEBAXXZ @ 0x180060970 (--R-$_Func_class@X$$V@std@@QEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_TaskProcThunk::_Bridge(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  std::_Func_class<void,>::operator()(a1);
  Concurrency::details::_TaskProcThunk::_Holder::~_Holder((Concurrency::details::_TaskProcThunk::_Holder *)&v2, v1);
}
