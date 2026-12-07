/*
 * XREFs of DPA_EnumCallback
 * Callers:
 *     ??1?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ
 *     ??1?$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V?$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@@@@QEAA@XZ
 *     ??1CMergedFolder@@MEAA@XZ
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z
 *     ?Clear@CPublishedMessage@@UEAAJXZ
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ
 *     ?Eval@CTaskConditionCombiner@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z
 *     ?Reset@CModifiedState@@QEAAXXZ
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z
 *     ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z
 *     ?SetOwner@CMergedFolder@@UEAAJPEAUIUnknown@@@Z
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z
 *     SHGetCorrectOwnerSid
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

void __stdcall DPA_EnumCallback(HDPA hdpa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int v6; // edi
  __int64 v7; // rsi

  if ( hdpa )
  {
    if ( pfnCB )
    {
      v6 = 0;
      if ( *(int *)hdpa > 0 )
      {
        v7 = 0LL;
        do
        {
          if ( !((unsigned int (__fastcall *)(_QWORD, void *))pfnCB)(*(_QWORD *)(*((_QWORD *)hdpa + 1) + v7), pData) )
          {
            break;
          }
          ++v6;
          v7 += 8LL;
        }
        while ( v6 < *(_DWORD *)hdpa );
      }
    }
  }
}
