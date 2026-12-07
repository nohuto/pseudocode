/*
 * XREFs of ??1StackEntry@@QEAA@XZ
 * Callers:
 *     ?AddLayoutChangeStackEntry@BackStack@@AEAAJPEAUIAppLayoutOperation@@@Z
 *     ?FlattenPreviousLayouts@BackStack@@AEAAJPEAUITabletModePositioner@@@Z
 *     ?PopBackActionResult@BackStack@@QEAAJPEAUIApplicationView@@PEAUITabletModePositioner@@PEAW4Action@@PEAPEAUIAppLayoutOperation@@@Z
 *     _lambda_2af603d0a1e9ddcdda021fedadba6951_::operator()
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall StackEntry::~StackEntry(StackEntry *this)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this);
}
