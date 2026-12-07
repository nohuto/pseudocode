/*
 * XREFs of ?IsPaired@?$consume_Windows_Devices_Enumeration_IDeviceInformationPairing@UIDeviceInformationPairing@Enumeration@Devices@Windows@winrt@@@impl@winrt@@QEBA@XZ
 * Callers:
 *     ?OnDeviceAdded@DiscoverabilityManager@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUDeviceWatcher@Enumeration@Devices@56@AEBUDeviceInformation@8956@@Z
 *     _lambda_3af96972622813cad57e0b9ae8d4dbe0_::operator()
 * Callees:
 *     ?throw_hresult@winrt@@YAXUhresult@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall winrt::impl::consume_Windows_Devices_Enumeration_IDeviceInformationPairing<winrt::Windows::Devices::Enumeration::IDeviceInformationPairing>::IsPaired(
        __int64 *a1)
{
  __int64 v1; // rcx
  signed int v2; // eax
  char v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *a1;
  v4 = 0;
  v2 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v1 + 48LL))(v1, &v4);
  if ( v2 < 0 )
  {
    winrt::throw_hresult(v2);
  }
  return v4;
}
