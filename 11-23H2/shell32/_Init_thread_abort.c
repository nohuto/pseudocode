/*
 * XREFs of _Init_thread_abort @ 0x1800EF5A0
 * Callers:
 *     _IsRunningAsServiceOrSystemAccount_::_1_::dtor$0 @ 0x1800FCEAD (_IsRunningAsServiceOrSystemAccount_--_1_--dtor$0.c)
 *     _GetGalleryPidl_::_1_::dtor$0 @ 0x1801158ED (_GetGalleryPidl_--_1_--dtor$0.c)
 *     _GetGalleryPidl_::_1_::dtor$0_0 @ 0x18011B795 (_GetGalleryPidl_--_1_--dtor$0_0.c)
 *     _GetGalleryPidl_::_1_::dtor$0_1 @ 0x1801259C9 (_GetGalleryPidl_--_1_--dtor$0_1.c)
 *     _GetHomePidl_::_1_::dtor$0 @ 0x180125B25 (_GetHomePidl_--_1_--dtor$0.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$1 @ 0x18015A444 (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$1.c)
 *     __IsClassWRPProtected_::_1_::dtor$0 @ 0x18018787C (__IsClassWRPProtected_--_1_--dtor$0.c)
 *     _IsProductionConfiguration_::_1_::dtor$0 @ 0x180188FFC (_IsProductionConfiguration_--_1_--dtor$0.c)
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$0 @ 0x18030E28E (_IsStoreBlockedByRemoveStorePolicy_--_1_--dtor$0.c)
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$1 @ 0x18030E29A (_IsStoreBlockedByRemoveStorePolicy_--_1_--dtor$1.c)
 *     _IsPublisherSignatureValidForType_::_1_::dtor$1 @ 0x18033D018 (_IsPublisherSignatureValidForType_--_1_--dtor$1.c)
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$0 @ 0x1803411B7 (_PublisherProtection--details--get_publisherProtectionData_--_1_--dtor$0.c)
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$22 @ 0x18034132A (_PublisherProtection--details--get_publisherProtectionData_--_1_--dtor$22.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_180825400);
  *a1 = 0;
  LeaveCriticalSection(&stru_180825400);
  return Init_thread_notify();
}
