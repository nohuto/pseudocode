/*
 * XREFs of ?_HasEntries@CMultimonWallpaperState@@QEAA_NW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG@Z
 * Callers:
 *     ?_GetNextMonitor@CMultimonWallpaperState@@QEAAHHW4IMAGE_ORIENTATION@@W4GET_NEXT_MONITOR_MODE@1@PEBG_N@Z
 * Callees:
 *     ?ConsiderEntry@CMultimonWallpaperEntry@CMultimonWallpaperState@@QEBA_NW4GET_NEXT_MONITOR_MODE@2@PEBGH_N@Z
 *     ?GetItemCount@?$CDSA_Base@H@@QEBAHXZ
 *     DPA_GetPtr
 */

char __fastcall CMultimonWallpaperState::_HasEntries(__int64 a1, int a2, int a3, const unsigned __int16 *a4)
{
  char v4; // bl
  int i; // edi
  _QWORD *Ptr; // rsi

  v4 = 0;
  for ( i = 0; i < (int)CDSA_Base<int>::GetItemCount((unsigned int **)a1); ++i )
  {
    Ptr = DPA_GetPtr(*(HDPA *)a1, i);
    if ( CMultimonWallpaperState::CMultimonWallpaperEntry::ConsiderEntry((__int64)Ptr, a3, a4, *(_DWORD *)(a1 + 344), 0)
      && Ptr[186]
      && (!a2 || a2 == *((_DWORD *)Ptr + 375)) )
    {
      return 1;
    }
  }
  return v4;
}
