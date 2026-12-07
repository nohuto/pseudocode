/*
 * XREFs of ?vSpCheckForWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAU_RECTL@@1@Z
 * Callers:
 *     ?bSpUpdatePosition@@YAHPEAVSPRITE@@PEAU_POINTL@@HH@Z
 *     ?vSpUpdateSpriteVisRgn@@YAXPEAUHDEV__@@K@Z
 * Callees:
 *     ??0UNDODESKTOPCOORD@@QEAA@PEAVEWNDOBJ@@PEAU_SPRITESTATE@@@Z
 *     ??1UNDODESKTOPCOORD@@QEAA@XZ
 *     ?vSpUpdateWndobjOverlap@@YAXPEAU_SPRITESTATE@@PEAVEWNDOBJ@@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 */

void __fastcall vSpCheckForWndobjOverlap(struct _SPRITESTATE *a1, struct _RECTL *a2, struct _RECTL *a3)
{
  __int64 i; // rdi
  struct EWNDOBJ *j; // rbx
  _BYTE v8[40]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF

  v9 = *((_QWORD *)Gre::Base::Globals(a1) + 7);
  GreAcquireSemaphore(v9);
  for ( i = *(_QWORD *)(*(_QWORD *)(SGDGetSessionState() + 32) + 23664LL); i; i = *(_QWORD *)(i + 8) )
  {
    for ( j = *(struct EWNDOBJ **)(i + 24); j; j = (struct EWNDOBJ *)*((_QWORD *)j + 20) )
    {
      UNDODESKTOPCOORD::UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v8, j, a1);
      if ( (unsigned int)bIntersect((__int64)j + 4, (__int64)a2)
        || (unsigned int)bIntersect((__int64)j + 4, (__int64)a3) )
      {
        vSpUpdateWndobjOverlap(a1, j);
      }
      UNDODESKTOPCOORD::~UNDODESKTOPCOORD((UNDODESKTOPCOORD *)v8);
    }
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v9);
}
