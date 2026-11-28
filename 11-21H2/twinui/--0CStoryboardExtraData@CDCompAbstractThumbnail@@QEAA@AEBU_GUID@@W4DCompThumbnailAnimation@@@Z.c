/*
 * XREFs of ??0CStoryboardExtraData@CDCompAbstractThumbnail@@QEAA@AEBU_GUID@@W4DCompThumbnailAnimation@@@Z @ 0x1801EC508
 * Callers:
 *     ??$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AEAW4DCompThumbnailAnimation@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCStoryboardExtraData@CDCompAbstractThumbnail@@@12@$$QEAU_GUID@@AEAW4DCompThumbnailAnimation@@@Z @ 0x1801E9CEC (--$Make@VCStoryboardExtraData@CDCompAbstractThumbnail@@U_GUID@@AEAW4DCompThumbnailAnimation@@@De.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDCompAbstractThumbnail::CStoryboardExtraData::CStoryboardExtraData(__int64 a1, _OWORD *a2, int a3)
{
  *(_QWORD *)a1 = &Windows::Foundation::Collections::IIterable<Windows::Storage::IStorageItem *>::`vftable';
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IStoryboardExtraData>::`vftable';
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  *(_QWORD *)a1 = &CDCompAbstractThumbnail::CStoryboardExtraData::`vftable';
  *(_OWORD *)(a1 + 16) = *a2;
  *(_DWORD *)(a1 + 32) = a3;
  *(_BYTE *)(a1 + 36) = 0;
  return a1;
}
