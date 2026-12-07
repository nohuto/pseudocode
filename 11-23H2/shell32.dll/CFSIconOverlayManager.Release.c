/*
 * XREFs of ?Release@CFSIconOverlayManager@@UEAAKXZ
 * Callers:
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??1CFSIconOverlayManager@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CFSIconOverlayManager::Release(CFSIconOverlayManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CFSIconOverlayManager::~CFSIconOverlayManager(this);
    operator delete(this);
  }
  return v2;
}
