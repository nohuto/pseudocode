/*
 * XREFs of ??1CAPOEndpointNotificationsDelegator@@UEAA@XZ
 * Callers:
 *     ??_ECDeviceGraphConnectionBuffer@@UEAAPEAXI@Z
 *     ??_GCAPOEndpointNotificationsDelegator@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 */

void __fastcall CAPOEndpointNotificationsDelegator::~CAPOEndpointNotificationsDelegator(
        CAPOEndpointNotificationsDelegator *this)
{
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 2);
  *((_DWORD *)this + 3) = -1073741823;
}
