/*
 * XREFs of ??1RGNMEMOBJTMP@@QEAA@XZ
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bCopy@RGNOBJ@@QEAAHAEAV1@@Z
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?bCreate@RGNOBJ@@QEAAHAEAVEPATHOBJ@@PEAVEXFORMOBJ@@@Z
 *     ?bSet@RGNOBJ@@QEAAHKPEAU_RECTL@@@Z
 *     ?iCombine@DC@@QEAAJPEAU_RECTL@@J@Z
 *     ?iCombine@DC@@QEAAJPEAVEXFORMOBJ@@PEAU_RECTL@@J@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     ?iReduce@RGNMEMOBJ@@QEAAJAEAVRGNOBJ@@@Z
 *     EngUpdateDeviceSurface
 *     GreCombineRgn
 *     GreExtCreateRegion
 *     GreIntersectVisRect
 * Callees:
 *     ?vDeleteREGION@REGION@@QEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall RGNMEMOBJTMP::~RGNMEMOBJTMP(RGNMEMOBJTMP *this)
{
  unsigned __int64 v2; // rcx

  v2 = *(_QWORD *)this;
  if ( v2 )
  {
    PopThreadGuardedObject((_QWORD *)(v2 + 88));
  }
  REGION::vDeleteREGION(*(_QWORD *)this);
  *(_QWORD *)this = 0LL;
}
