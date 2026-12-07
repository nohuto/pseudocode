/*
 * XREFs of ?bGarbageCollect@XEPALOBJ2@@QEAAHXZ
 * Callers:
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXPEAUHOBJ__@@@Z
 * Callees:
 *     ?bDeletePalette@XEPALOBJ@@QEAAHW4_CLEANUPTYPE@@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     EngAcquireSemaphore
 */

__int64 __fastcall XEPALOBJ2::bGarbageCollect(XEPALOBJ2 *this)
{
  unsigned int v2; // ebx
  HSEMAPHORE v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(HSEMAPHORE *)(*(_QWORD *)(SGDGetSessionState(this) + 24) + 40LL);
  EngAcquireSemaphore(v4);
  v2 = 0;
  if ( *(_QWORD *)this )
  {
    LOBYTE(v2) = (unsigned int)XEPALOBJ::bDeletePalette(this, 1) != 0;
  }
  SEMOBJ::vUnlock((SEMOBJ *)&v4);
  return v2;
}
