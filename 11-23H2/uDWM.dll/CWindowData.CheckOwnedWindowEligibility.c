/*
 * XREFs of ?CheckOwnedWindowEligibility@CWindowData@@QEAAXXZ
 * Callers:
 *     ?CheckOwnedWindowEligibilityForOwner@CWindowData@@QEAAXXZ
 *     ?OnVisibilityUpdated@CWindowData@@QEAAJXZ
 *     ?SetOwner@CWindowList@@AEAAJPEAVCWindowData@@0@Z
 * Callees:
 *     ?ShouldBeIncludedInOwnerSWR@CWindowData@@AEBA_NXZ
 *     ?UpdateOwnerLists@CWindowData@@QEAAX_N@Z
 */

void __fastcall CWindowData::CheckOwnedWindowEligibility(CWindowData *this)
{
  __int64 v1; // rax
  bool v2; // bl

  v1 = *((_QWORD *)this + 75);
  v2 = 0;
  if ( v1 && *(char *)(v1 + 673) < 0 )
  {
    v2 = CWindowData::ShouldBeIncludedInOwnerSWR(this) != 0;
  }
  if ( (*((_BYTE *)this + 674) & 1) != v2 )
  {
    CWindowData::UpdateOwnerLists(this, !(*((_BYTE *)this + 674) & 1));
  }
}
