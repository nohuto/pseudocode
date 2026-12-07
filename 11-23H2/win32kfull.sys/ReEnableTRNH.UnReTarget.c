/*
 * XREFs of ?UnReTarget@ReEnableTRNH@@QEAAXXZ
 * Callers:
 *     ??0UMPDENGCALL@UMPDOBJ@@QEAA@PEAU_W32THREAD@@@Z
 *     ??1UMPDENGCALL@UMPDOBJ@@QEAA@XZ
 * Callees:
 *     ?Transfer@ThreadRestrictNewHandlesRegion@@QEAAXPEAV1@@Z
 */

void __fastcall ReEnableTRNH::UnReTarget(ReEnableTRNH *this)
{
  struct ThreadRestrictNewHandlesRegion *v1; // rdx

  v1 = (struct ThreadRestrictNewHandlesRegion *)*((_QWORD *)this + 1);
  if ( v1 )
  {
    ThreadRestrictNewHandlesRegion::Transfer(*(ThreadRestrictNewHandlesRegion **)this, v1);
    ThreadRestrictNewHandlesRegion::~ThreadRestrictNewHandlesRegion(*(_QWORD *)this);
    Win32FreePool(*(void **)this);
    *(_QWORD *)this = 0LL;
  }
}
