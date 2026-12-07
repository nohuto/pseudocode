/*
 * XREFs of ?bGarbageCollect@EPATHOBJGC@@QEAA_NXZ
 * Callers:
 *     ??$vGarbageCollectObject@VEPATHOBJGC@@@@YAXPEAUHOBJ__@@@Z
 * Callees:
 *     ?HmgRemoveObjectImpl@@YAPEAXPEAUHOBJ__@@JJKEPEAK@Z
 *     ?vFreeBlocks@EPATHOBJ@@QEAAXXZ
 *     FreeObject
 */

char __fastcall EPATHOBJGC::bGarbageCollect(EPATHOBJGC *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 1);
  if ( (*(_DWORD *)(v2 + 84) & 1) != 0 || !HmgRemoveObjectImpl(*(struct HOBJ__ **)v2, 0, 1, 2, 7, 0LL) )
  {
    return 0;
  }
  EPATHOBJ::vFreeBlocks(this);
  FreeObject(*((_QWORD *)this + 1), 7u);
  *((_QWORD *)this + 1) = 0LL;
  return 1;
}
