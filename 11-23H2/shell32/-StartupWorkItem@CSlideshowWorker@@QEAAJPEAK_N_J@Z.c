/*
 * XREFs of ?StartupWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x1806989C0
 * Callers:
 *     <none>
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800C399C (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x1801D7CE0 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z @ 0x180697FC8 (--_GCSetSlideshowState@@QEAAPEAXI@Z.c)
 *     ?_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z @ 0x180698CE0 (-_AdvanceSlideshowToWallpaper@CSlideshowWorker@@AEAAXPEBG@Z.c)
 *     ?_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ @ 0x180698DC4 (-_GetNextTimerDuration@CSlideshowWorker@@AEAAKXZ.c)
 *     ?_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ @ 0x180699038 (-_IsCurrentWallpaperInFileSource@CSlideshowWorker@@AEAA_NXZ.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x1806994DC (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     McTemplateU0zqqq_EtwEventWriteTransfer @ 0x1806999A0 (McTemplateU0zqqq_EtwEventWriteTransfer.c)
 */

__int64 __fastcall CSlideshowWorker::StartupWorkItem(
        CSlideshowWorker *this,
        unsigned int *a2,
        char a3,
        struct CSetSlideshowState *a4)
{
  int v8; // edx
  int v9; // ecx
  int v10; // ebx
  int v11; // eax
  const unsigned __int16 *v12; // rdx

  *a2 = 0;
  v10 = CSlideshowSettings::Load((CSlideshowWorker *)((char *)this + 16), a4 == 0LL);
  if ( v10 < 0 )
    goto LABEL_15;
  if ( a4
    && ((v11 = CSlideshowWorker::_SetSlideshow(this, a4), *((_DWORD *)this + 11) = 4, v10 = v11, v11 < 0)
     || *((_QWORD *)a4 + 1))
    || !CSlideshowWorker::_IsCurrentWallpaperInFileSource(this) )
  {
    *a2 = 10;
    if ( v10 >= 0 )
      goto LABEL_9;
LABEL_15:
    if ( !a4 )
      goto LABEL_17;
    goto LABEL_16;
  }
  if ( !a3 )
    *a2 = CSlideshowWorker::_GetNextTimerDuration(this);
LABEL_9:
  if ( *((_DWORD *)this + 6) && (*((_BYTE *)this + 48) & 1) == 0 )
    *((_BYTE *)this + 608) = (int)UpdateWallpaperTransition(0, 0LL) >= 0;
  if ( a4 )
  {
    v12 = (const unsigned __int16 *)*((_QWORD *)a4 + 1);
    if ( v12 )
      CSlideshowWorker::_AdvanceSlideshowToWallpaper(this, v12);
LABEL_16:
    CSetSlideshowState::`scalar deleting destructor'(a4);
  }
LABEL_17:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0zqqq_EtwEventWriteTransfer(v9, v8, (unsigned int)L"CSlideshowWorker::StartupWorkItem", v10, *a2, a3);
  return (unsigned int)v10;
}
