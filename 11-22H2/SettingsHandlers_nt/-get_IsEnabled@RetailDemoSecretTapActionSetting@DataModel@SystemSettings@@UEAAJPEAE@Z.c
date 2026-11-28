/*
 * XREFs of ?get_IsEnabled@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1801DA120
 * Callers:
 *     <none>
 * Callees:
 *     ?_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ @ 0x1801DA0A8 (-_IsRetailDemoSupported@RetailDemoSecretTapActionSetting@DataModel@SystemSettings@@AEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::RetailDemoSecretTapActionSetting::get_IsEnabled(
        SystemSettings::DataModel::RetailDemoSecretTapActionSetting *this,
        unsigned __int8 *a2,
        __int64 a3,
        unsigned int a4)
{
  int v5; // eax
  unsigned __int8 v6; // bl
  _NETSETUP_JOIN_STATUS v7; // ecx
  DWORD JoinInformation; // eax
  int IsDeviceJoined; // eax
  _NETSETUP_JOIN_STATUS v10; // ecx
  _NETSETUP_JOIN_STATUS BufferType; // [rsp+48h] [rbp+28h] BYREF
  LPWSTR NameBuffer; // [rsp+50h] [rbp+30h] BYREF
  LPWSTR v14; // [rsp+58h] [rbp+38h] BYREF

  if ( !SystemSettings::DataModel::RetailDemoSecretTapActionSetting::_IsRetailDemoSupported(this, (__int64)a2, a3, a4) )
    goto LABEL_18;
  v5 = `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember;
  v6 = 1;
  if ( !`IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember )
  {
    if ( NetGetJoinInformation(0LL, &NameBuffer, &BufferType) )
    {
      v7 = NetSetupUnknownStatus;
    }
    else
    {
      if ( NameBuffer )
        NetApiBufferFree(NameBuffer);
      v7 = BufferType;
    }
    v5 = (v7 != NetSetupDomainName) + 1;
    `IsOS_OS_DOMAINMEMBER'::`2'::s_bIsDomainMember = v5;
  }
  if ( v5 == 1 )
    goto LABEL_18;
  BufferType = NetSetupUnknownStatus;
  v14 = 0LL;
  LODWORD(NameBuffer) = 0;
  JoinInformation = NetGetJoinInformation(0LL, &v14, (PNETSETUP_JOIN_STATUS)&NameBuffer);
  if ( !JoinInformation || JoinInformation == 50 )
  {
    if ( (_DWORD)NameBuffer != 3 )
    {
      IsDeviceJoined = DsrIsDeviceJoined(&BufferType, 0LL);
      v10 = BufferType;
      if ( IsDeviceJoined < 0 )
        v10 = NetSetupUnknownStatus;
      BufferType = v10;
    }
    NetApiBufferFree(v14);
  }
  if ( BufferType )
LABEL_18:
    v6 = 0;
  *a2 = v6;
  return 0LL;
}
