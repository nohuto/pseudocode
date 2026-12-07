/*
 * XREFs of ?bSwap@RGNOBJAPI@@QEAAHPEAVRGNOBJ@@@Z
 * Callers:
 *     ?bCopy@RGNOBJAPI@@QEAAHAEAVRGNOBJ@@@Z
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 *     ?iCombine@RGNOBJAPI@@QEAAJAEAVRGNOBJ@@0J@Z
 *     GreCombineRgn
 * Callees:
 *     ?vSwap@RGNOBJ@@QEAAXPEAV1@@Z
 *     HmgReplaceObject
 */

__int64 __fastcall RGNOBJAPI::bSwap(struct OBJECT **this, __int128 **a2, __int64 a3)
{
  LOBYTE(a3) = 4;
  if ( !(unsigned int)HmgReplaceObject(*this, *a2, a3) )
  {
    return 0LL;
  }
  RGNOBJ::vSwap((RGNOBJ *)this, (struct RGNOBJ *)a2);
  return 1LL;
}
