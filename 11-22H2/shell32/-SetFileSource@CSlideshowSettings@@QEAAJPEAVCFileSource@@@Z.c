/*
 * XREFs of ?SetFileSource@CSlideshowSettings@@QEAAJPEAVCFileSource@@@Z @ 0x1801E1BA0
 * Callers:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800C3E1C (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x1800C441C (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180698D00 (-KillDisabledSlideshowWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z @ 0x180699620 (-WallpaperChangedWorkItem@CSlideshowWorker@@QEAAJPEAK_N_J@Z.c)
 *     ?_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180699F1C (-_SetSlideshow@CSlideshowWorker@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 * Callees:
 *     ?Release@CFileSource@@QEAAKXZ @ 0x1801E1656 (-Release@CFileSource@@QEAAKXZ.c)
 *     ?IsEqual@CFileSource@@QEAA_NPEAV1@@Z @ 0x18069A6D0 (-IsEqual@CFileSource@@QEAA_NPEAV1@@Z.c)
 */

__int64 __fastcall CSlideshowSettings::SetFileSource(CSlideshowSettings *this, struct CFileSource *a2)
{
  unsigned __int8 v2; // si
  CFileSource *v5; // rcx
  struct CFileSource *v6; // rdx
  CFileSource *v7; // rax
  bool IsEqual; // al
  bool v9; // zf
  unsigned int v10; // ecx

  v2 = 0;
  v5 = (CFileSource *)*((_QWORD *)this + 2);
  if ( (v5 != 0LL) != (a2 != 0LL) )
  {
    v2 = 1;
LABEL_7:
    if ( v5 )
      CFileSource::Release(v5);
    if ( a2 )
      _InterlockedIncrement((volatile signed __int32 *)a2);
    *((_DWORD *)this + 7) |= 4u;
    v6 = a2;
    *((_QWORD *)this + 2) = a2;
    goto LABEL_12;
  }
  v6 = v5;
  v7 = v5;
  if ( v5 && a2 )
  {
    IsEqual = CFileSource::IsEqual(v5, a2);
    v6 = (struct CFileSource *)*((_QWORD *)this + 2);
    v9 = !IsEqual;
    v7 = v6;
    v2 = v9;
  }
  v5 = v7;
  if ( v2 )
    goto LABEL_7;
LABEL_12:
  v10 = *((_DWORD *)this + 6) | 4;
  if ( !v6 )
    v10 = *((_DWORD *)this + 6) & 0xFFFFFFFB;
  *((_DWORD *)this + 6) = v10;
  return v2 ^ 1u;
}
