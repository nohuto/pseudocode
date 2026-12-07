/*
 * XREFs of ??_GCD2DTarget@@QEAAPEAXI@Z
 * Callers:
 *     ??$SAFE_DELETE@VCD2DTarget@@@@YAXAEAPEAVCD2DTarget@@@Z
 *     ?PopTarget@CD2DContext@@UEAAJPEBVID2DContextOwner@@PEAPEAVIDeviceTarget@@@Z
 *     ?PushTarget@CD2DContext@@UEAAJPEAVID2DContextOwner@@PEAVIDeviceTarget@@@Z
 * Callees:
 *     ??1CD2DTarget@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CD2DTarget *__fastcall CD2DTarget::`scalar deleting destructor'(CD2DTarget *this)
{
  CD2DTarget::~CD2DTarget(this);
  operator delete(this);
  return this;
}
