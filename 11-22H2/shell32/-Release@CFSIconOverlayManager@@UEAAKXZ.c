/*
 * XREFs of ?Release@CFSIconOverlayManager@@UEAAKXZ @ 0x180072220
 * Callers:
 *     ?CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x18007214C (-CreateInstance@CFSIconOverlayManager@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CFSIconOverlayManager@@AEAA@XZ @ 0x180326E00 (--1CFSIconOverlayManager@@AEAA@XZ.c)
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
