/*
 * XREFs of ?_ReloadImages@CRatingsControl@@AEAAJXZ
 * Callers:
 *     ?Initialize@CRatingsControl@@UEAAJPEAUIUnknown@@W4tagPROPDESC_CONTROL_TYPE@@@Z
 *     ?OnDPIChanged@CRatingsControl@@UEAAJXZ
 *     ?SetWindowTheme@CRatingsControl@@UEAAJPEBG0@Z
 * Callees:
 *     ??$SafeRelease@UIImageList@@@@YAXPEAPEAUIImageList@@@Z
 *     ?ComputeMetricsTableIndex@CRatingsControl@@AEAAHXZ
 *     ?GetShellStyleHInstance@@YAPEAUHINSTANCE__@@PEAPEAG@Z
 *     ?ImageList_GetMirrored@@YAJPEAU_IMAGELIST@@PEAPEAUIImageList@@@Z
 *     ?ImageList_LoadMirroredResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHKIPEBII@Z
 *     ?ImageList_LoadResImage@@YAPEAU_IMAGELIST@@PEAUHINSTANCE__@@KHHK@Z
 *     ImageList_Destroy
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
    {
      v4 = (char *)&unk_180822440;
    }
    *((_QWORD *)this + 18) = &v4[32 * v3];
    ImageList_Destroy(*((HIMAGELIST *)this + 16));
    SafeRelease<IImageList>((__int64 *)this + 17);
    ShellStyleHInstance = GetShellStyleHInstance(0LL);
    if ( ShellStyleHInstance )
    {
      *((_QWORD *)this + 16) = ImageList_LoadResImage(
                                 (__int64)ShellStyleHInstance,
                                 *(_DWORD *)(*((_QWORD *)this + 18) + 16LL),
                                 **((_DWORD **)this + 18));
      MirroredResImage = ImageList_LoadMirroredResImage(
                           (__int64)ShellStyleHInstance,
                           *(_DWORD *)(*((_QWORD *)this + 18) + 16LL),
                           **((_DWORD **)this + 18));
      v7 = MirroredResImage;
      if ( MirroredResImage )
      {
        Mirrored = ImageList_GetMirrored(MirroredResImage, (struct IImageList **)this + 17);
      }
      ImageList_Destroy(v7);
      FreeLibrary(ShellStyleHInstance);
      if ( Mirrored >= 0 )
      {
        if ( *((_QWORD *)this + 16) && *((_QWORD *)this + 17) )
        {
          return 0;
        }
        else
        {
          return (unsigned int)-2147467259;
        }
      }
    }
  }
  return (unsigned int)Mirrored;
}
