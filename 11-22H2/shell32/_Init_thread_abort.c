/*
 * XREFs of _Init_thread_abort @ 0x1800EF840
 * Callers:
 *     _GetGalleryPidl_::_1_::dtor$0 @ 0x180113EDD (_GetGalleryPidl_--_1_--dtor$0.c)
 *     _GetGalleryPidl_::_1_::dtor$0_0 @ 0x18011A05D (_GetGalleryPidl_--_1_--dtor$0_0.c)
 *     _GetGalleryPidl_::_1_::dtor$0_1 @ 0x180124529 (_GetGalleryPidl_--_1_--dtor$0_1.c)
 *     _GetHomePidl_::_1_::dtor$0 @ 0x180124685 (_GetHomePidl_--_1_--dtor$0.c)
 *     _NotifyDesktopStickerEditor$_ResumeCoro$1_::_1_::dtor$1 @ 0x180159E04 (_NotifyDesktopStickerEditor$_ResumeCoro$1_--_1_--dtor$1.c)
 *     __IsClassWRPProtected_::_1_::dtor$0 @ 0x18018777D (__IsClassWRPProtected_--_1_--dtor$0.c)
 *     _IsProductionConfiguration_::_1_::dtor$0 @ 0x180188A88 (_IsProductionConfiguration_--_1_--dtor$0.c)
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$0 @ 0x18030EA7E (_IsStoreBlockedByRemoveStorePolicy_--_1_--dtor$0.c)
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$1 @ 0x18030EA8A (_IsStoreBlockedByRemoveStorePolicy_--_1_--dtor$1.c)
 *     _IsPublisherSignatureValidForType_::_1_::dtor$1 @ 0x18033D808 (_IsPublisherSignatureValidForType_--_1_--dtor$1.c)
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$0 @ 0x1803419A7 (_PublisherProtection--details--get_publisherProtectionData_--_1_--dtor$0.c)
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$22 @ 0x180341B1A (_PublisherProtection--details--get_publisherProtectionData_--_1_--dtor$22.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_180825448);
  *a1 = 0;
  LeaveCriticalSection(&stru_180825448);
  return Init_thread_notify();
}
