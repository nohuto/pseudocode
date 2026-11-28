/*
 * XREFs of ?StretchFromImageListToImageList@@YAJPEAUIImageList@@HHHPEAUIImageList2@@HPEAUIImageListImageDecorator@@@Z @ 0x18016999E
 * Callers:
 *     ?ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z @ 0x180169680 (-ForceImagePresent@CPrivateIconSparseCallback@@UEAAJPEAUIImageList2@@H@Z.c)
 *     ?ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z @ 0x180303A20 (-ForceImagePresent@CComposeCallback@@UEAAJPEAUIAggregateImageList@@H@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall StretchFromImageListToImageList(
        struct IImageList *a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        struct IImageList2 *a5,
        unsigned int a6,
        struct IImageListImageDecorator *a7)
{
  __int64 v9; // rcx
  unsigned int v10; // ebx
  __int64 v11; // r8
  _BYTE v13[16]; // [rsp+40h] [rbp-38h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)a1,
      &Shell32_DefView_HighQualityStretch_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  v10 = ((__int64 (__fastcall *)(struct IImageList2 *, _QWORD, struct IImageList *, _QWORD, struct IImageListImageDecorator *, _DWORD))a5->lpVtbl->ReplaceFromImageList)(
          a5,
          a6,
          a1,
          a2,
          a7,
          0);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v9,
      &Shell32_DefView_HighQualityStretch_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v13);
  return v10;
}
