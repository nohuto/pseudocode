/*
 * XREFs of ?GetSearchPidlForPictureLibrary@Personalization@SystemSettings@@YAJPEAPEFAU_ITEMIDLIST@@PEBG@Z @ 0x180161C88
 * Callers:
 *     ?SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ @ 0x18016639C (-SetSlideshowImages@BackgroundChooseBackground@Personalization@SystemSettings@@AEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     memset_0 @ 0x18005EBBC (memset_0.c)
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x18009386C (--$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z @ 0x180160C44 (-GetPictureLibraryScope@Personalization@SystemSettings@@YAJPEAPEAUIScope@@@Z.c)
 *     ?SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x180165AA4 (-SHCreateSingleKindList@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z @ 0x1802A3F50 (-GetImageFileExtensionFilterCondition@@YAJPEAPEAUICondition@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::Personalization::GetSearchPidlForPictureLibrary(
        SystemSettings::Personalization *this,
        struct _ITEMIDLIST **a2,
        const unsigned __int16 *a3)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  struct IScope **v7; // rdx
  int PictureLibraryScope; // ebx
  const struct _GUID *v9; // rdx
  const unsigned __int16 *v10; // rcx
  LPVOID ppv; // [rsp+30h] [rbp-79h] BYREF
  __int64 v13; // [rsp+38h] [rbp-71h] BYREF
  _BYTE v14[8]; // [rsp+40h] [rbp-69h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-61h]
  GUID v16; // [rsp+50h] [rbp-59h]
  int v17; // [rsp+6Ch] [rbp-3Dh]
  int v18; // [rsp+70h] [rbp-39h]
  void *v19; // [rsp+B8h] [rbp+Fh] BYREF
  IUnknown *v20; // [rsp+C0h] [rbp+17h] BYREF
  struct ICondition *v21; // [rsp+D0h] [rbp+27h] BYREF

  *(_QWORD *)this = 0LL;
  memset_0(v14, 0, 0xB0uLL);
  v17 = -1;
  v16 = FOLDERTYPEID_Pictures;
  v18 = -1;
  PictureLibraryScope = _AllocString<CTCoAllocPolicy>(v6, v5, (__int64)a2);
  if ( PictureLibraryScope >= 0 )
  {
    PictureLibraryScope = SystemSettings::Personalization::GetPictureLibraryScope(&v20, v7);
    if ( PictureLibraryScope >= 0 )
    {
      PictureLibraryScope = GetImageFileExtensionFilterCondition(&v21);
      if ( PictureLibraryScope >= 0 )
      {
        PictureLibraryScope = SHCreateSingleKindList(v10, v9, &v19);
        if ( PictureLibraryScope >= 0 )
        {
          ppv = 0LL;
          PictureLibraryScope = CoCreateInstance(
                                  &GUID_6e682784_1eca_4cf2_988d_96b6e89e9a4d,
                                  0LL,
                                  1u,
                                  &GUID_c0a6c367_c264_4385_a704_9088bdc3640e,
                                  &ppv);
          if ( PictureLibraryScope >= 0 )
          {
            v13 = 0LL;
            PictureLibraryScope = (*(__int64 (__fastcall **)(LPVOID, _BYTE *, GUID *, __int64 *))(*(_QWORD *)ppv + 24LL))(
                                    ppv,
                                    v14,
                                    &GUID_607c87f7_0696_4558_a368_de5e59cfe456,
                                    &v13);
            if ( PictureLibraryScope >= 0 )
            {
              PictureLibraryScope = (*(__int64 (__fastcall **)(LPVOID, __int64, _QWORD, SystemSettings::Personalization *))(*(_QWORD *)ppv + 40LL))(
                                      ppv,
                                      v13,
                                      0LL,
                                      this);
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
            }
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
          }
          (*(void (__fastcall **)(void *))(*(_QWORD *)v19 + 16LL))(v19);
        }
        ((void (__fastcall *)(struct ICondition *))v21->lpVtbl->Release)(v21);
      }
      ((void (__fastcall *)(IUnknown *))v20->Release)(v20);
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)PictureLibraryScope;
}
