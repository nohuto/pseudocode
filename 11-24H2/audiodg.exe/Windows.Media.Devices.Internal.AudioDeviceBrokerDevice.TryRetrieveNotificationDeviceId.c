/*
 * XREFs of ?TryRetrieveNotificationDeviceId@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAAJXZ
 * Callers:
 *     ?RuntimeClassInitialize@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@QEAAJPEAX@Z
 * Callees:
 *     ?KsSendProperty@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAAJPEAUKSIDENTIFIER@@KPEAXIPEAK@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::TryRetrieveNotificationDeviceId(
        RTL_SRWLOCK *this)
{
  KSIDENTIFIER v3; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  unsigned int v5; // [rsp+60h] [rbp+8h] BYREF

  v5 = 0;
  *(&v3.Alignment + 2) = 0x100000003LL;
  v3.Set = GUID_c034fdb0_ff75_47c8_aa3c_ee46716b50c6;
  if ( (int)Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::KsSendProperty(
              this,
              &v3,
              0x18u,
              &this[15],
              0x10u,
              &v5) < 0 )
  {
    return 0LL;
  }
  if ( v5 >= 0x10 )
  {
    LOBYTE(this[17].Ptr) = 1;
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    2099LL,
    (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
    (const char *)0x80004005LL);
  return 2147500037LL;
}
