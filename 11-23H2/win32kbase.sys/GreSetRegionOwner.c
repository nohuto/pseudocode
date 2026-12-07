/*
 * XREFs of GreSetRegionOwner
 * Callers:
 *     ?DestroyRegion@@YAXPEAPEAUHRGN__@@@Z
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 *     EngCreateRectRgn
 * Callees:
 *     HmgSetOwner
 */

__int64 __fastcall GreSetRegionOwner(struct HOBJ__ *a1, unsigned int a2)
{
  PsGetCurrentProcessId();
  if ( a2 == -2147483646 )
  {
    a2 = (unsigned int)PsGetCurrentProcessId() & 0xFFFFFFFC;
  }
  return HmgSetOwner(a1, a2, 4);
}
