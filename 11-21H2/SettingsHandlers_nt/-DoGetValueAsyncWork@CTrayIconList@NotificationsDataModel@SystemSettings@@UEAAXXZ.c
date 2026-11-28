/*
 * XREFs of ?DoGetValueAsyncWork@CTrayIconList@NotificationsDataModel@SystemSettings@@UEAAXXZ @ 0x1800B10F0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800B1218 (-EnumerateTrayItems@CTrayIconListHelper@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::NotificationsDataModel::CTrayIconList::DoGetValueAsyncWork(CO_MTA_USAGE_COOKIE *this)
{
  wil::details::runtime_init_wrapper *v2; // rcx
  int v3; // ebx
  DWORD dwindex; // [rsp+50h] [rbp+18h] BYREF

  v3 = RoInitialize(1LL);
  if ( v3 >= 0 )
  {
    if ( !byte_18033432A && qword_180334310 )
      CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, &qword_180334310, &dwindex);
    if ( dword_1803343A0 >= 0 )
    {
      CoIncrementMTAUsage(this + 37);
      SystemSettings::NotificationsDataModel::CTrayIconListHelper::EnumerateTrayItems((SystemSettings::NotificationsDataModel::CTrayIconListHelper *)(this + 38));
    }
  }
  if ( v3 >= 0 )
    RoUninitialize(v2);
}
