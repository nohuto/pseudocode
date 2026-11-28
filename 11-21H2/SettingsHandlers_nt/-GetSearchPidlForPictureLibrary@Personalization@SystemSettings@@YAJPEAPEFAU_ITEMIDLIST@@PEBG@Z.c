/*
 * XREFs of ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x1800FB594
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x1800FEB80 (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?CoAllocString@@YAJPEBGPEAPEAG@Z @ 0x18004F7A0 (-CoAllocString@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z @ 0x1800F9FE0 (-GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800FE1C0 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x1802226BC (-GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetSearchPidlForPictureLibrary(
        SystemSettings::Personalization *this,
        struct _ITEMIDLIST **a2,
        const unsigned __int16 *a3)
{
  struct IScope **v5; // rdx
  int PictureLibraryScope; // ebx
  const struct _GUID *v7; // rdx
  const unsigned __int16 *v8; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-79h] BYREF
  __int64 v11; // [rsp+38h] [rbp-71h] BYREF
  _BYTE v12[8]; // [rsp+40h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-61h] BYREF
  GUID v14; // [rsp+50h] [rbp-59h]
  int v15; // [rsp+6Ch] [rbp-3Dh]
  int v16; // [rsp+70h] [rbp-39h]
  void *v17; // [rsp+B8h] [rbp+Fh] BYREF
  IUnknown *v18; // [rsp+C0h] [rbp+17h] BYREF
  struct ICondition *v19; // [rsp+D0h] [rbp+27h] BYREF

  *(_QWORD *)this = 0LL;
  memset_0(v12, 0, 0xB0uLL);
  v15 = -1;
  v14 = FOLDERTYPEID_Pictures;
  v16 = -1;
  PictureLibraryScope = CoAllocString((IMalloc *)a2, (unsigned __int16 **)&pv);
  if ( PictureLibraryScope >= 0 )
  {
    PictureLibraryScope = SystemSettings::Personalization::GetPictureLibraryScope(&v18, v5);
    if ( PictureLibraryScope >= 0 )
    {
      PictureLibraryScope = GetImageFileExtensionFilterCondition(&v19);
      if ( PictureLibraryScope >= 0 )
      {
        PictureLibraryScope = SHCreateSingleKindList(v8, v7, &v17);
        if ( PictureLibraryScope >= 0 )
        {
          PictureLibraryScope = CoCreateInstance(
                                  &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
                                  0LL,
                                  1u,
                                  &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                  &ppv);
          if ( PictureLibraryScope >= 0 )
          {
            PictureLibraryScope = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                                    ppv,
                                    v12,
                                    &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                    &v11);
            if ( PictureLibraryScope >= 0 )
            {
              PictureLibraryScope = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, SystemSettings::Personalization *))(*(_QWORD *)ppv + 40LL))(
                                      ppv,
                                      v11,
                                      0LL,
                                      this);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v17 + 16LL))(v17);
        }
        ((void (__fastcall *)(struct ICondition *))v19->lpVtbl->Release)(v19);
      }
      ((void (__fastcall *)(IUnknown *))v18->Release)(v18);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)PictureLibraryScope;
}
