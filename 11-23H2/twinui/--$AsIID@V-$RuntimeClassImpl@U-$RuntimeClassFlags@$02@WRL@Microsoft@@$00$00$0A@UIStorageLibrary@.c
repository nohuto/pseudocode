/*
 * XREFs of ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIStorageLibrary@Storage@Windows@@UIInitializeWithItem@@UIAddFolderSuggestionUI@AddFolderSuggestion@Internal@6@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180098698
 * Callers:
 *     ??$MakeAndInitialize@VCStorageLibraryUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18009883C (--$MakeAndInitialize@VCStorageLibraryUI@@UIUnknown@@$$V@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 *     ?QueryInterface@CStorageLibraryUI@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180098AE0 (-QueryInterface@CStorageLibraryUI@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180028F60 (InlineIsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Storage::IStorageLibrary,IInitializeWithItem,Windows::Internal::AddFolderSuggestion::IAddFolderSuggestionUI>>(
        __int64 a1,
        const GUID *a2,
        _QWORD *a3)
{
  const GUID *v3; // rcx
  _QWORD *v4; // r8
  __int64 v5; // r11
  const GUID *v6; // rcx
  const GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r11
  const GUID *v10; // rcx
  __int64 v11; // r10
  const GUID *v12; // rcx
  __int64 v13; // r10
  int v14; // ebx
  __int64 v16; // r10

  *a3 = 0LL;
  if ( !InlineIsEqualGUID(a2, &GUID_00000000_0000_0000_c000_000000000046)
    && !InlineIsEqualGUID(v3, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90) )
  {
    if ( InlineIsEqualGUID(v6, &GUID_1edd7103_0e5e_4d6c_b5e8_9318983d6a03) )
    {
      *v8 = v9;
    }
    else
    {
      if ( !InlineIsEqualGUID(v7, &GUID_00000038_0000_0000_c000_000000000046) )
      {
        if ( InlineIsEqualGUID(v10, &GUID_7f73be3f_fb79_493c_a6c7_7ee14e245841) )
        {
          *v8 = v13;
        }
        else
        {
          if ( !InlineIsEqualGUID(v12, &GUID_6362d2dc_cb7e_4c61_a17f_c962790c307e) )
          {
            v14 = -2147467262;
LABEL_8:
            if ( v14 < 0 )
              return (unsigned int)v14;
LABEL_9:
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v8 + 8LL))(*v8);
            return (unsigned int)v14;
          }
          *v8 = v16 + 8;
        }
        v14 = 0;
        goto LABEL_8;
      }
      *v8 = v11;
    }
    v14 = 0;
    goto LABEL_9;
  }
  *v4 = v5;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 8LL))(v5);
  return 0LL;
}
