/*
 * XREFs of _Concurrency::task_long_::task_long___lambda_e8cfff92e5fbfa878eab5f28832efc9e____::_1_::dtor$4 @ 0x1802449C2
 * Callers:
 *     <none>
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x18005C8F8 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 */

void __fastcall Concurrency::task_long_::task_long___lambda_e8cfff92e5fbfa878eab5f28832efc9e____::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 336) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 336) &= ~2u;
    Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)(a2 + 144));
  }
}
