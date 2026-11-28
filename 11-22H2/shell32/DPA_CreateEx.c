/*
 * XREFs of DPA_CreateEx @ 0x1800683B4
 * Callers:
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x18005DDA0 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?s_CreateInstance@?$CRefCountedDPA@V?$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z @ 0x1801E1976 (-s_CreateInstance@-$CRefCountedDPA@V-$CDPAItemIdList@U_ITEMIDLIST_ABSOLUTE@@@@@@SAJKPEAPEAV1@@Z.c)
 *     ??0CResultsFolder@@AEAA@PEAUIUnknown@@@Z @ 0x1804BCC24 (--0CResultsFolder@@AEAA@PEAUIUnknown@@@Z.c)
 *     DPA_Clone @ 0x18068B798 (DPA_Clone.c)
 *     DPA_LoadStream @ 0x18068B84C (DPA_LoadStream.c)
 *     ?PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z @ 0x18069A8D0 (-PushUnusedImage@CWallpaperCollection@@QEAAJPEBUWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@Z.c)
 * Callees:
 *     <none>
 */

HDPA __stdcall DPA_CreateEx(int cpGrow, HANDLE hheap)
{
  HANDLE ProcessHeap; // rbx
  int v4; // edi
  HDPA result; // rax

  ProcessHeap = hheap;
  if ( !hheap )
    ProcessHeap = GetProcessHeap();
  v4 = 8;
  result = (HDPA)HeapAlloc(ProcessHeap, 8u, 0x20uLL);
  if ( result )
  {
    *((_QWORD *)result + 2) = ProcessHeap;
    if ( cpGrow >= 8 )
      v4 = cpGrow;
    *((_DWORD *)result + 7) = v4;
  }
  return result;
}
