/*
 * XREFs of _Init_thread_abort
 * Callers:
 *     __IsClassWRPProtected_::_1_::dtor$0
 *     _GetGalleryPidl_::_1_::dtor$0
 *     _GetGalleryPidl_::_1_::dtor$0_0
 *     _GetGalleryPidl_::_1_::dtor$0_1
 *     _GetHomePidl_::_1_::dtor$0
 *     _IsProductionConfiguration_::_1_::dtor$0
 *     _IsPublisherSignatureValidForType_::_1_::dtor$1
 *     _IsRunningAsServiceOrSystemAccount_::_1_::dtor$0
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$0
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$1
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$1
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$0
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$22
 * Callees:
 *     _Init_thread_notify
 */

int __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_180825400);
  *a1 = 0;
  LeaveCriticalSection(&stru_180825400);
  return Init_thread_notify();
}
