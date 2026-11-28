/*
 * XREFs of ?_ReloadImages@CRatingsControl@@AEAAJXZ @ 0x1804C9CFC
 * Callers:
 *     ?Initialize@CRatingsControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z @ 0x1804C7E60 (-Initialize@CRatingsControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z.c)
 *     ?OnDPIChanged@CRatingsControl@@UEAAJXZ @ 0x1804C8070 (-OnDPIChanged@CRatingsControl@@UEAAJXZ.c)
 *     ?SetWindowTheme@CRatingsControl@@UEAAJPEBG0@Z @ 0x1804C83F0 (-SetWindowTheme@CRatingsControl@@UEAAJPEBG0@Z.c)
 * Callees:
 *     ImageList_Destroy @ 0x180018F30 (ImageList_Destroy.c)
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z @ 0x18002E950 (-ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z.c)
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z @ 0x180032B80 (-GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z.c)
 *     ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z @ 0x18006E268 (--$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z.c)
 *     ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ @ 0x1804C766C (-ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ.c)
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z @ 0x1804C7C3C (-ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z.c)
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z @ 0x1804C7D8C (-ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z.c)
 */

__int64 __fastcall CRatingsControl::_ReloadImages(CRatingsControl *this)
{
  int Mirrored; // ebx
  int v3; // eax
  char *v4; // rdx
  HMODULE ShellStyleHInstance; // r14
  struct _IMAGELIST *MirroredResImage; // rax
  struct _IMAGELIST *v7; // rsi

  Mirrored = -2147418113;
  if ( *((_DWORD *)this + 59) <= 1u )
  {
    v3 = CRatingsControl::ComputeMetricsTableIndex((HWND *)this);
    v4 = (char *)&unk_180822520;
    if ( !*((_DWORD *)this + 61) )
      v4 = (char *)&unk_180822440;
    *((_QWORD *)this + 18) = &v4[32 * v3];
    ImageList_Destroy(*((HIMAGELIST *)this + 16));
    SafeRelease<IImageList>((__int64 *)this + 17);
    ShellStyleHInstance = GetShellStyleHInstance(0LL);
    if ( ShellStyleHInstance )
    {
      *((_QWORD *)this + 16) = ImageList_LoadResImage(
                                 ShellStyleHInstance,
                                 *(_DWORD *)(*((_QWORD *)this + 18) + 16LL),
                                 **((_DWORD **)this + 18));
      MirroredResImage = ImageList_LoadMirroredResImage(
                           ShellStyleHInstance,
                           *(_DWORD *)(*((_QWORD *)this + 18) + 16LL),
                           **((_DWORD **)this + 18));
      v7 = MirroredResImage;
      if ( MirroredResImage )
        Mirrored = ImageList_GetMirrored(MirroredResImage, (struct IImageList **)this + 17);
      ImageList_Destroy(v7);
      FreeLibrary(ShellStyleHInstance);
      if ( Mirrored >= 0 )
      {
        if ( *((_QWORD *)this + 16) && *((_QWORD *)this + 17) )
          return 0;
        else
          return (unsigned int)-2147467259;
      }
    }
  }
  return (unsigned int)Mirrored;
}
