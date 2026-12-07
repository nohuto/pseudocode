/*
 * XREFs of ??1FileActionMetadata@@QEAA@XZ
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z
 *     _CDefView::_InvokeContextMenuVerbOnSelectionWorker_::_1_::dtor$7
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ
 */

void __fastcall FileActionMetadata::~FileActionMetadata(FileActionMetadata *this)
{
  std::wstring::_Tidy_deallocate((__int64)this + 40);
  if ( *((_QWORD *)this + 4) )
  {
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)this + 4);
  }
}
