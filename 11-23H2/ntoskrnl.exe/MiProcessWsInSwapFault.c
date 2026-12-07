/*
 * XREFs of MiProcessWsInSwapFault
 * Callers:
 *     MiAllocateWsle
 *     MiValidFault
 * Callees:
 *     KeYieldProcessorEx
 *     MiGetVaAge
 *     MiReleasePageFileInfo
 *     MiReleaseWsSwapReservationPfn
 *     MiSetVaAgeList
 */

void __fastcall MiProcessWsInSwapFault(__int64 a1, __int64 a2, unsigned __int64 a3, _QWORD *a4)
{
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  int v10; // [rsp+38h] [rbp+10h] BYREF

  v10 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a2 + 24), 0x3FuLL) )
  {
    do
    {
      KeYieldProcessorEx(&v10);
    }
    while ( *(__int64 *)(a2 + 24) < 0 );
  }
  v8 = MiReleaseWsSwapReservationPfn(a2);
  v9 = *(_QWORD *)(qword_140C67488 + 8 * ((*(_QWORD *)(a2 + 40) >> 43) & 0x3FFLL));
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v8 )
  {
    MiReleasePageFileInfo(v9, v8, 1);
  }
  if ( a4 )
  {
    *a4 &= ~0x20uLL;
  }
  else if ( (unsigned __int8)MiGetVaAge(v9, a3) < 7u )
  {
    MiSetVaAgeList(a1, a3, 1u, 1u);
  }
}
