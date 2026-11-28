/*
 * XREFs of DPA_EnumCallback @ 0x1800DCDF4
 * Callers:
 *     ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18005AF50 (-s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ @ 0x18005DDA0 (-DispatchCompletedWorkItems@CFrameTaskManager@@UEAAJXZ.c)
 *     ?OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ @ 0x1800B90D0 (-OnDisplayChanged@CWallpaperRenderer@@QEAAXXZ.c)
 *     ?ResetImages@CMultimonWallpaperState@@QEAAXXZ @ 0x1800D42D0 (-ResetImages@CMultimonWallpaperState@@QEAAXXZ.c)
 *     ??1CMergedFolder@@MEAA@XZ @ 0x1801C26B0 (--1CMergedFolder@@MEAA@XZ.c)
 *     SHGetCorrectOwnerSid @ 0x180392020 (SHGetCorrectOwnerSid.c)
 *     ?Eval@CTaskConditionCombiner@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z @ 0x1803C34D0 (-Eval@CTaskConditionCombiner@@UEAAJPEAW4tagCACHEDTASKCONDITION@@HPEAH@Z.c)
 *     ?SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x18040BA50 (-SetItemSet@CShellFolderSet@@UEAAJIPEAPEAUIShellItem@@@Z.c)
 *     ?SetOwner@CMergedFolder@@UEAAJPEAUIUnknown@@@Z @ 0x180456C10 (-SetOwner@CMergedFolder@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?Clear@CPublishedMessage@@UEAAJXZ @ 0x1805A9F60 (-Clear@CPublishedMessage@@UEAAJXZ.c)
 *     ?BreakText@CACWordBreaker@@QEAAJPEBG@Z @ 0x1805B52A8 (-BreakText@CACWordBreaker@@QEAAJPEBG@Z.c)
 *     ?Reset@CModifiedState@@QEAAXXZ @ 0x18060F030 (-Reset@CModifiedState@@QEAAXXZ.c)
 *     ?SetWallpaper@CModifiedState@@QEAAJPEBG0@Z @ 0x18060FE70 (-SetWallpaper@CModifiedState@@QEAAJPEBG0@Z.c)
 *     ?OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z @ 0x180671920 (-OrderList_Merge@@YAXPEAU_DPA@@0H_JP6AXPEAXPEFBU_ITEMID_CHILD@@@Z2@Z.c)
 *     ??1?$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V?$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@@@@@QEAA@XZ @ 0x18069A530 (--1-$CDPA_Base@UWALLPAPER_SLIDESHOW_IMAGE_ENTRY@@V-$CTContainer_PolicyUnOwned@UWALLPAPER_SLIDESH.c)
 *     ??1?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ @ 0x18069A590 (--1-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@VCTContainer_PolicyCoTaskMem@@@@QEAA@XZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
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
            break;
          ++v6;
          v7 += 8LL;
        }
        while ( v6 < *(_DWORD *)hdpa );
      }
    }
  }
}
