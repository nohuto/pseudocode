/*
 * XREFs of Concurrency::details::_CancellationTokenCallback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___::_scalar_deleting_destructor_ @ 0x180102850
 * Callers:
 *     <none>
 * Callees:
 *     ??1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ @ 0x1801028CC (--1_CancellationTokenRegistration@details@Concurrency@@MEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 */

Concurrency::details::_CancellationTokenRegistration *__fastcall Concurrency::details::_CancellationTokenCallback__lambda_6de4bb95665f0dfe4ff858c3780c81ba___::_scalar_deleting_destructor_(
        Concurrency::details::_CancellationTokenRegistration *a1,
        char a2)
{
  Concurrency::details::_CancellationTokenRegistration::~_CancellationTokenRegistration(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1, 0xC8uLL);
  return a1;
}
