/*
 * XREFs of ??1XEPALOBJ2@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VXEPALOBJ2@@@@YAXPEAUHOBJ__@@@Z
 *     bDeletePalette
 * Callees:
 *     DEC_SHARE_REF_CNT
 *     PopThreadGuardedObject
 */

void __fastcall XEPALOBJ2::~XEPALOBJ2(XEPALOBJ2 *this)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    DEC_SHARE_REF_CNT(v2);
    *(_QWORD *)this = 0LL;
  }
  PopThreadGuardedObject((_QWORD *)this + 1);
}
