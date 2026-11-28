/*
 * XREFs of ??_E_CancellationTokenState@details@Concurrency@@UEAAPEAXI@Z @ 0x1800539E0
 * Callers:
 *     <none>
 * Callees:
 *     ??1_CancellationTokenState@details@Concurrency@@UEAA@XZ @ 0x180054468 (--1_CancellationTokenState@details@Concurrency@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 */

Concurrency::details::_CancellationTokenState *__fastcall Concurrency::details::_CancellationTokenState::`vector deleting destructor'(
        Concurrency::details::_CancellationTokenState *this,
        char a2)
{
  Concurrency::details::_CancellationTokenState::~_CancellationTokenState(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x78uLL);
  return this;
}
