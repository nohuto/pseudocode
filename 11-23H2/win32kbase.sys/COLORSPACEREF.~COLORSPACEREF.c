/*
 * XREFs of ??1COLORSPACEREF@@QEAA@XZ
 * Callers:
 *     ??$vGarbageCollectObject@VCOLORSPACEGC@@@@YAXPEAUHOBJ__@@@Z
 * Callees:
 *     DEC_SHARE_REF_CNT
 *     PopThreadGuardedObject
 */

void __fastcall COLORSPACEREF::~COLORSPACEREF(COLORSPACEREF *this)
{
  __int64 v2; // rcx

  v2 = *((_QWORD *)this + 4);
  if ( v2 )
  {
    DEC_SHARE_REF_CNT(v2);
  }
  PopThreadGuardedObject(this);
}
