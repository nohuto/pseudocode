/*
 * XREFs of ??1FileActionMetadata@@QEAA@XZ @ 0x180117CD0
 * Callers:
 *     ?_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z @ 0x18037FFF4 (-_InvokeContextMenuVerbOnSelectionWorker@CDefView@@AEAAJPEBDI@Z.c)
 *     _CDefView::_InvokeContextMenuVerbOnSelectionWorker_::_1_::dtor$7 @ 0x180380566 (_CDefView--_InvokeContextMenuVerbOnSelectionWorker_--_1_--dtor$7.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18002CF00 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180063D24 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 */

void __fastcall FileActionMetadata::~FileActionMetadata(FileActionMetadata *this)
{
  std::wstring::_Tidy_deallocate((_QWORD *)this + 5);
  if ( *((_QWORD *)this + 4) )
    winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref((__int64 *)this + 4);
}
