/*
 * XREFs of ??1CDWriteText@@UEAA@XZ
 * Callers:
 *     ??_GCDWriteText@@UEAAPEAXI@Z
 * Callees:
 *     ??1CSpriteVisual@@UEAA@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CDWriteText::~CDWriteText(CDWriteText *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 296);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((RTL_SRWLOCK *)this + 36);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 35);
  CSpriteVisual::~CSpriteVisual(this);
}
