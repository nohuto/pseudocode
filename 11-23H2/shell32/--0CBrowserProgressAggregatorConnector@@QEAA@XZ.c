/*
 * XREFs of ??0CBrowserProgressAggregatorConnector@@QEAA@XZ @ 0x180004BC0
 * Callers:
 *     ?BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z @ 0x180004A90 (-BeginSession@CBrowserProgressAggregator@@UEAAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=2
CBrowserProgressAggregatorConnector *__fastcall CBrowserProgressAggregatorConnector::CBrowserProgressAggregatorConnector(
        CBrowserProgressAggregatorConnector *this)
{
  *(_QWORD *)this = &CBrowserProgressAggregatorConnector::`vftable'{for `IBrowserProgressConnection'};
  *((_QWORD *)this + 1) = &CBrowserProgressAggregatorConnector::`vftable'{for `IInfoBarHost'};
  *((_DWORD *)this + 4) = 1;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  return this;
}
