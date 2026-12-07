/*
 * XREFs of ??1CDuckingNotification@@QEAA@XZ
 * Callers:
 *     ??$_Destroy_range@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@YAXPEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@QEAU12@AEAV?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@0@@Z
 *     ??$construct@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@AEAVCDuckingNotification@@H@?$_Default_allocator_traits@V?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@std@@@std@@SAXAEAV?$allocator@ULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@@1@QEAULockedListEntry@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@AEAVCDuckingNotification@@$$QEAH@Z
 *     ?AddDuckingNotification@CDuckingManager@@UEAAJPEBGK_K@Z
 *     ?AddInterface@?$CLockedList_UniqueValuesOnly@VCDuckingNotification@@$0A@@@QEAAJVCDuckingNotification@@@Z
 *     ?DeleteDuckingNotification@CDuckingManager@@UEAAJK_K@Z
 *     ?Invoke@CGenerateDuckingNotification@@UEAAJVCDuckingNotification@@@Z
 *     _CDuckingManager::AddDuckingNotification_::_1_::dtor$0
 *     _CDuckingManager::DeleteDuckingNotification_::_1_::dtor$0
 *     _CLockedList_UniqueValuesOnly_CDuckingNotification_0_::AddInterface_::_1_::dtor$0
 *     _std::_Default_allocator_traits_std::allocator_CLockedList_UniqueValuesOnly_CDuckingNotification_0_::LockedListEntry___::construct_CLockedList_UniqueValuesOnly_CDuckingNotification_0_::LockedListEntry_CDuckingNotification_&_int__::_1_::dtor$1
 * Callees:
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$com_ptr_t@VCApplication@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 */

void __fastcall CDuckingNotification::~CDuckingNotification(CDuckingNotification *this, volatile int *a2)
{
  wil::com_ptr_t<CApplication,wil::err_returncode_policy>::~com_ptr_t<CApplication,wil::err_returncode_policy>(
    (__int64 *)this + 6,
    a2);
  std::wstring::~wstring((__int64)this + 16);
}
