/*
 * XREFs of _Init_thread_abort @ 0x18010A0B0
 * Callers:
 *     _IsPublisherSignatureValidForType_::_1_::dtor$1 @ 0x18011B539 (_IsPublisherSignatureValidForType_--_1_--dtor$1.c)
 *     _PublisherProtection::details::get_publisherProtectionData_::_1_::dtor$0 @ 0x18011C159 (_PublisherProtection--details--get_publisherProtectionData_--_1_--dtor$0.c)
 *     _IsProductionConfiguration_::_1_::dtor$0 @ 0x1801522E2 (_IsProductionConfiguration_--_1_--dtor$0.c)
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$0 @ 0x1802B64EE (_IsStoreBlockedByRemoveStorePolicy_--_1_--dtor$0.c)
 *     _IsStoreBlockedByRemoveStorePolicy_::_1_::dtor$1 @ 0x1802B64FA (_IsStoreBlockedByRemoveStorePolicy_--_1_--dtor$1.c)
 *     _IsEduModeEnabled_::_1_::dtor$0 @ 0x1802DC58B (_IsEduModeEnabled_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Init_thread_abort(_DWORD *a1)
{
  EnterCriticalSection(&stru_180756428);
  *a1 = 0;
  LeaveCriticalSection(&stru_180756428);
  return Init_thread_notify();
}
