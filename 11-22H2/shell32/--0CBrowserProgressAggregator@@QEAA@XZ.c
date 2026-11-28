/*
 * XREFs of ??0CBrowserProgressAggregator@@QEAA@XZ @ 0x180041F10
 * Callers:
 *     CBrowserProgressAggregator_CreateInstance @ 0x180041EA0 (CBrowserProgressAggregator_CreateInstance.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=4
CBrowserProgressAggregator *__fastcall CBrowserProgressAggregator::CBrowserProgressAggregator(
        CBrowserProgressAggregator *this)
{
  *(_QWORD *)this = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressSessionProvider'};
  *((_QWORD *)this + 1) = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressAggregator'};
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return this;
}
