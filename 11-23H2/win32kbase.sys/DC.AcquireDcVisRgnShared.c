/*
 * XREFs of ?AcquireDcVisRgnShared@DC@@QEAA@XZ
 * Callers:
 *     ?bCompute@DC@@QEAAHXZ
 *     ?bDynamicIntersectVisRect@@YAHPEAVSURFACE@@UtagSIZE@@@Z
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?GreSetDCOwnerExFastOpt@@YAHAEAUSESSION_GLOBALS@Base@Gre@@PEAUHDC__@@KHH@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     EngUpdateDeviceSurface
 *     GreCopyVisRgn
 *     GreCreateDisplayDC
 *     GreValidateVisrgn
 * Callees:
 *     ?AcquireLockShared@CPushLock@@QEBAJXZ
 */

__int64 __fastcall DC::AcquireDcVisRgnShared(DC *this, __int64 a2)
{
  __int64 result; // rax

  CPushLock::AcquireLockShared((PULONG_PTR)this + 139);
  *(_QWORD *)a2 = this;
  result = a2;
  *(_BYTE *)(a2 + 8) = 1;
  return result;
}
