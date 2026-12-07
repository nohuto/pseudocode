/*
 * XREFs of ?GetWallpaper@CModifiedState@@QEAAJPEBGPEAPEAGPEA_N@Z
 * Callers:
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ
 *     ?GetWallpaper@CDesktopWallpaper@@UEAAJPEBGPEAPEAG@Z
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?_FindEntryForMonitor@CModifiedState@@AEBAHPEBG@Z
 *     DPA_GetPtr
 */

__int64 __fastcall CModifiedState::GetWallpaper(struct _DPA **this, char *a2, char **a3, bool *a4)
{
  unsigned int v7; // ebx
  int EntryForMonitor; // eax
  struct _DPA *v9; // rcx
  const WCHAR *Ptr; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  int v15; // [rsp+20h] [rbp-18h]

  if ( !a2 )
  {
    a2 = (char *)&pszStart;
  }
  v7 = 1;
  EntryForMonitor = CModifiedState::_FindEntryForMonitor((CModifiedState *)this, a2);
  if ( EntryForMonitor < 0 )
  {
    *a4 = 0;
  }
  else
  {
    v9 = this[2];
    *a4 = 1;
    Ptr = (const WCHAR *)DPA_GetPtr(v9, EntryForMonitor);
    v13 = -1LL;
    do
    {
      ++v13;
    }
    while ( Ptr[v13] );
    return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v12, v11, Ptr, v13, v15, a3);
  }
  return v7;
}
