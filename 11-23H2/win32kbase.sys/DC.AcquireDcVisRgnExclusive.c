/*
 * XREFs of ?AcquireDcVisRgnExclusive@DC@@QEAA@XZ
 * Callers:
 *     ?bSetDefaultRegion@DC@@QEAAHXZ
 *     ?GreSelectVisRgnInternal@@YAHAEAVDCOBJA@@PEAUHRGN__@@W4_VIS_REGION_SELECT@@@Z
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?vReleaseVis@DC@@QEAAXXZ
 *     GreIntersectVisRect
 *     GreValidateVisrgn
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 */

__int64 __fastcall DC::AcquireDcVisRgnExclusive(DC *this, __int64 a2)
{
  __int64 result; // rax

  CPushLock::AcquireLockExclusive((PULONG_PTR)this + 139);
  *(_QWORD *)a2 = this;
  result = a2;
  *(_BYTE *)(a2 + 8) = 1;
  return result;
}
