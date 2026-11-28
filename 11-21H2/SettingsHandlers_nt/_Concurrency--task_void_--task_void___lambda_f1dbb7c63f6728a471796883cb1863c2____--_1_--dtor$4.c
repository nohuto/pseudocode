/*
 * XREFs of _Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____::_1_::dtor$4 @ 0x1802413B6
 * Callers:
 *     <none>
 * Callees:
 *     ??1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ @ 0x18005C8F8 (--1_TaskCreationCallstack@details@Concurrency@@QEAA@XZ.c)
 */

void __fastcall Concurrency::task_void_::task_void___lambda_f1dbb7c63f6728a471796883cb1863c2____::_1_::dtor_4(
        __int64 a1,
        __int64 a2)
{
  if ( (*(_DWORD *)(a2 + 184) & 2) != 0 )
  {
    *(_DWORD *)(a2 + 184) &= ~2u;
    Concurrency::details::_TaskCreationCallstack::~_TaskCreationCallstack((Concurrency::details::_TaskCreationCallstack *)(a2 + 56));
  }
}
