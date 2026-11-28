/*
 * XREFs of ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x1800E34A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFSIconOverlayManager@@AEAA@XZ @ 0x1802CDEBC (--1CFSIconOverlayManager@@AEAA@XZ.c)
 */

__int64 __fastcall CFSIconOverlayManager::Release(CFSIconOverlayManager *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CFSIconOverlayManager::~CFSIconOverlayManager(this);
    operator delete(this, 0x20uLL);
  }
  return v2;
}
