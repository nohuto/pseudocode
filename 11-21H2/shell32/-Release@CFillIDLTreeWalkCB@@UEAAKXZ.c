/*
 * XREFs of ?Release@CFillIDLTreeWalkCB@@UEAAKXZ @ 0x180279040
 * Callers:
 *     ?OnDestroy@CThumbnailControlHost@@MEAAXXZ @ 0x18003BE80 (-OnDestroy@CThumbnailControlHost@@MEAAXXZ.c)
 *     ?s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18029FDEC (-s_CreateInstance@CScrollingHwnd@@SAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z @ 0x1802E16F8 (-_PopulateWithWalkResults@CExplorerBrowser@@AEAAJW4EXPLORER_BROWSER_FILL_FLAGS@@PEAUIUnknown@@@Z.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CFillIDLTreeWalkCB::Release(CFillIDLTreeWalkCB *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    operator delete(this);
  return v1;
}
