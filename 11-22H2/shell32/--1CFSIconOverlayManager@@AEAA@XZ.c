/*
 * XREFs of ??1CFSIconOverlayManager@@AEAA@XZ @ 0x180326E00
 * Callers:
 *     ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x180072220 (-Release@CFSIconOverlayManager@@UEAAKXZ.c)
 * Callees:
 *     DSA_DestroyCallback @ 0x180098318 (DSA_DestroyCallback.c)
 */

void __fastcall CFSIconOverlayManager::~CFSIconOverlayManager(CFSIconOverlayManager *this)
{
  struct _DSA *v2; // rcx

  *(_QWORD *)this = &CFSIconOverlayManager::`vftable';
  v2 = (struct _DSA *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    DSA_DestroyCallback(v2, (PFNDAENUMCALLBACK)CFSIconOverlayManager::_s_ReleaseOverlay, 0LL);
    *((_QWORD *)this + 2) = 0LL;
  }
}
