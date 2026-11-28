/*
 * XREFs of _Concurrency::task_long_::task_long___lambda_196b92b20d92dee8b83861cebbcfed40____::_1_::dtor$4 @ 0x1802696B9
 * Callers:
 *     <none>
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x18005FBE4 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 */

void __fastcall Concurrency::task_long_::task_long___lambda_196b92b20d92dee8b83861cebbcfed40____::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 208) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 208) &= ~2u;
    Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)(a2 + 56));
  }
}
