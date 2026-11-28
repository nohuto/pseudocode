/*
 * XREFs of ?IsCentDone@NewMenuExtIterator@@AEAA_NXZ @ 0x1805E61A8
 * Callers:
 *     ?GetCurrentSource@NewMenuExtIterator@@AEAA?AW4NewMenuExtSource@@XZ @ 0x1805E4D50 (-GetCurrentSource@NewMenuExtIterator@@AEAA-AW4NewMenuExtSource@@XZ.c)
 *     ?IsDone@NewMenuExtIterator@@QEAA_NXZ @ 0x1805E61C8 (-IsDone@NewMenuExtIterator@@QEAA_NXZ.c)
 * Callees:
 *     <none>
 */

char __fastcall NewMenuExtIterator::IsCentDone(NewMenuExtIterator *this)
{
  __int64 v1; // rdx
  char v2; // cl

  v1 = *(_QWORD *)this;
  v2 = 0;
  if ( !v1 || *(_QWORD *)(v1 + 8) >= *(_QWORD *)(v1 + 16) )
    return 1;
  return v2;
}
