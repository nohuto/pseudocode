/*
 * XREFs of ??1CFSIconOverlayManager@@AEAA@XZ
 * Callers:
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ
 * Callees:
 *     DSA_DestroyCallback
 */

void __fastcall CFSIconOverlayManager::~CFSIconOverlayManager(CFSIconOverlayManager *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CFSIconOverlayManager::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
}
