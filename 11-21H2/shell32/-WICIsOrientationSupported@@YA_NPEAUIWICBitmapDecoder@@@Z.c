/*
 * XREFs of ?WICIsOrientationSupported@@YA_NPEAUIWICBitmapDecoder@@@Z @ 0x1800703E8
 * Callers:
 *     ?CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBITMAP__@@W4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18006E370 (-CreateScaledDIB@CMemoryCachedImage@@UEAAJPEAUHDC__@@IIW4WICBitmapInterpolationMode@@PEAPEAUHBIT.c)
 *     ?WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@@_NPEAPEAUIWICBitmapSource@@@Z @ 0x180070194 (-WICOrientateFrame@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapDecoder@@PEAUIWICBitmapFrameDecode@.c)
 *     ?TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z @ 0x180176FA2 (-TranscodeImage@@YAJPEAUIShellItem@@_NPEAUIStream@@PEAI3@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall WICIsOrientationSupported(struct IWICBitmapDecoder *a1)
{
  struct IWICBitmapDecoderVtbl *lpVtbl; // rax
  int v2; // eax
  char v3; // cl
  __int64 v4; // rdx
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // rax
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF

  lpVtbl = a1->lpVtbl;
  v9 = 0LL;
  v2 = ((__int64 (__fastcall *)(struct IWICBitmapDecoder *, __int128 *))lpVtbl->GetContainerFormat)(a1, &v9);
  v3 = 0;
  if ( v2 >= 0 )
  {
    v4 = v9 - *(_QWORD *)&GUID_ContainerFormatJpeg.Data1;
    if ( (_QWORD)v9 == *(_QWORD *)&GUID_ContainerFormatJpeg.Data1 )
      v4 = *((_QWORD *)&v9 + 1) - *(_QWORD *)GUID_ContainerFormatJpeg.Data4;
    if ( !v4 )
      return 1;
    v6 = v9 - *(_QWORD *)&GUID_ContainerFormatAdng.Data1;
    if ( (_QWORD)v9 == *(_QWORD *)&GUID_ContainerFormatAdng.Data1 )
      v6 = *((_QWORD *)&v9 + 1) - *(_QWORD *)GUID_ContainerFormatAdng.Data4;
    if ( !v6 )
      return 1;
    v7 = v9 - *(_QWORD *)&GUID_ContainerFormatHeif.Data1;
    if ( (_QWORD)v9 == *(_QWORD *)&GUID_ContainerFormatHeif.Data1 )
      v7 = *((_QWORD *)&v9 + 1) - *(_QWORD *)GUID_ContainerFormatHeif.Data4;
    if ( !v7 )
      return 1;
    v8 = v9 - *(_QWORD *)&GUID_ContainerFormatRaw.Data1;
    if ( (_QWORD)v9 == *(_QWORD *)&GUID_ContainerFormatRaw.Data1 )
      v8 = *((_QWORD *)&v9 + 1) - *(_QWORD *)GUID_ContainerFormatRaw.Data4;
    if ( !v8 )
      return 1;
  }
  return v3;
}
