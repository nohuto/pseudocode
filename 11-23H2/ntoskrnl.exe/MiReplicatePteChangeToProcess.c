/*
 * XREFs of MiReplicatePteChangeToProcess
 * Callers:
 *     MiReplicatePteChange
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiMapPageInHyperSpaceWorker
 *     MiPteHasShadow
 *     MiPteInShadowRange
 *     MiShadowTopLevelPxes
 *     MiTransformValidPteInPlace
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWritePteShadow
 */

char __fastcall MiReplicatePteChangeToProcess(__int64 a1, unsigned __int64 a2)
{
  __int64 v4; // rax
  unsigned __int64 v5; // r15
  volatile signed __int64 *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rax
  BOOL HasShadow; // esi

  if ( a1 )
  {
    v4 = *(_QWORD *)(a1 + 40) >> 12;
  }
  else
  {
    v4 = ((unsigned __int64)MI_READ_PTE_LOCK_FREE(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) >> 12) & 0xFFFFFFFFFFLL;
  }
  v5 = MiMapPageInHyperSpaceWorker(v4, 0LL, 0x80000000);
  v6 = (volatile signed __int64 *)(v5 + 8 * ((a2 >> 3) & 0x1FF));
  v7 = MI_READ_PTE_LOCK_FREE(a2);
  v8 = MI_READ_PTE_LOCK_FREE((unsigned __int64)v6);
  if ( v7 == v8 )
  {
    goto LABEL_4;
  }
  if ( (v7 & 1) == 0 )
  {
    HasShadow = 0;
    if ( MiPteInShadowRange((unsigned __int64)v6) )
    {
      HasShadow = MiPteHasShadow();
    }
    goto LABEL_8;
  }
  if ( (v8 & 1) != 0 )
  {
    MiTransformValidPteInPlace(v6, a2, v7, 3);
    goto LABEL_4;
  }
  HasShadow = 0;
  if ( !MiPteInShadowRange((unsigned __int64)v6) )
  {
    goto LABEL_8;
  }
  if ( MiPteHasShadow() )
  {
    HasShadow = 1;
    if ( HIBYTE(word_140C66DBC) )
    {
      goto LABEL_8;
    }
  }
  else if ( (HIDWORD(KeGetCurrentThread()->ApcState.Process[2].Header.WaitListHead.Flink) & 0x1000) == 0 )
  {
    goto LABEL_8;
  }
  v7 |= 0x8000000000000000uLL;
LABEL_8:
  *v6 = v7;
  if ( HasShadow )
  {
    MiWritePteShadow((__int64)v6, v7);
  }
LABEL_4:
  MiUnmapPageInHyperSpaceWorker(v5, 0x11u, 0x80000000LL);
  return MiShadowTopLevelPxes(a1, a2, 1);
}
