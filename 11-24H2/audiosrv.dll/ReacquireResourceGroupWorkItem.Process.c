/*
 * XREFs of ?Process@ReacquireResourceGroupWorkItem@@UEAAXPEAVCConstraintModelResourceManager@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?DoReacquireResourceGroup@CConstraintModelResourceManager@@AEAAJKPEAUReacquireResourceHandleInfo@@@Z
 */

void __fastcall ReacquireResourceGroupWorkItem::Process(
        ReacquireResourceGroupWorkItem *this,
        struct CConstraintModelResourceManager *a2)
{
  CConstraintModelResourceManager::DoReacquireResourceGroup(
    a2,
    (__int64)a2,
    (ReacquireResourceGroupWorkItem *)((char *)this + 16));
}
