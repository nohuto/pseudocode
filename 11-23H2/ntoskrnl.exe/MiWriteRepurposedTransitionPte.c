/*
 * XREFs of MiWriteRepurposedTransitionPte
 * Callers:
 *     MiCombineInitialInstance
 *     MiCombineWithStandbyExisting
 * Callees:
 *     MiMapPageInHyperSpaceWorker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWritePteShadow
 */

__int64 __fastcall MiWriteRepurposedTransitionPte(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rax
  int v5; // esi
  int v6; // edi
  __int64 *v7; // rsi
  bool v9; // zf

  v4 = MiMapPageInHyperSpaceWorker(*(_QWORD *)(a1 + 40) & 0xFFFFFFFFFFLL, 0LL, 0x80000000);
  v5 = *(_DWORD *)(a1 + 8);
  v6 = 0;
  v7 = (__int64 *)(v4 + (v5 & 0xFFF));
  if ( MiPteInShadowRange((unsigned __int64)v7) )
  {
    if ( MiPteHasShadow() )
    {
      v6 = 1;
      if ( HIBYTE(word_140C66DBC) )
      {
        goto LABEL_2;
      }
      v9 = (a2 & 1) == 0;
    }
    else
    {
      if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
      {
        goto LABEL_2;
      }
      v9 = (a2 & 1) == 0;
    }
    if ( !v9 )
    {
      a2 |= 0x8000000000000000uLL;
    }
  }
LABEL_2:
  *v7 = a2;
  if ( v6 )
  {
    MiWritePteShadow((__int64)v7, a2);
  }
  return MiUnmapPageInHyperSpaceWorker((unsigned __int64)v7, 0x11u, 0x80000000LL);
}
