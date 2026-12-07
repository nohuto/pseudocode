/*
 * XREFs of ?SetSlideshow@CSlideshow@@QEAAJPEAVCFileSource@@PEAG@Z
 * Callers:
 *     ?_SetSlideshow@CDesktopWallpaper@@AEAAJPEAVCFileSource@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GCSetSlideshowState@@QEAAPEAXI@Z
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z
 *     ?Init@CSetSlideshowState@@QEAAJPEAVCFileSource@@PEBG@Z
 */

__int64 __fastcall CSlideshow::SetSlideshow(CSlideshow *this, struct CFileSource *a2, unsigned __int16 *a3)
{
  CSetSlideshowState *v6; // rax
  CSetSlideshowState *v7; // rdi
  int v8; // ebx
  int *v9; // r8

  *((_BYTE *)this + 56) &= ~0x20u;
  v6 = (CSetSlideshowState *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = 0LL;
    *((_QWORD *)v6 + 1) = 0LL;
    v8 = CSetSlideshowState::Init((volatile signed __int32 **)v6, a2, a3);
    if ( v8 < 0 )
    {
      CSetSlideshowState::`scalar deleting destructor'(v7);
    }
    else
    {
      return (unsigned int)CSlideshow::_Refresh(this, (struct CFileSource **)v7, v9);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
