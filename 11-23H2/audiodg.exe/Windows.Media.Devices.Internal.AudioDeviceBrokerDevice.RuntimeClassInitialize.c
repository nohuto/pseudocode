/*
 * XREFs of ?RuntimeClassInitialize@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@QEAAJPEAX@Z
 * Callers:
 *     ??$MakeAndInitialize@VAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@UIAudioDeviceBrokerDevice@2345@AEAPEAX@Details@WRL@Microsoft@@YAJPEAPEAUIAudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAPEAX@Z
 * Callees:
 *     ?InitializeEvents@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAAJXZ
 *     ?KsSendProperty@AudioDeviceBrokerDevice@Internal@Devices@Media@Windows@@AEAAJPEAUKSIDENTIFIER@@KPEAXIPEAK@Z
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

__int64 __fastcall Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::RuntimeClassInitialize(
        RTL_SRWLOCK *this,
        HANDLE hSourceHandle)
{
  HANDLE CurrentProcess; // rbx
  HANDLE v5; // rax
  const char *v6; // r9
  int v8; // ebx
  __int64 v9; // rdx
  KSIDENTIFIER v10; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  unsigned int v12; // [rsp+78h] [rbp+10h] BYREF

  if ( !hSourceHandle )
  {
    v8 = -2147467261;
    v9 = 2036LL;
    goto LABEL_7;
  }
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &this[14].Ptr,
    0LL);
  CurrentProcess = GetCurrentProcess();
  v5 = GetCurrentProcess();
  if ( DuplicateHandle(v5, hSourceHandle, CurrentProcess, &this[14].Ptr, 0, 0, 2u) )
  {
    v12 = 0;
    *(&v10.Alignment + 2) = 0x100000003LL;
    v10.Set = GUID_c034fdb0_ff75_47c8_aa3c_ee46716b50c6;
    if ( (int)Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::KsSendProperty(
                this,
                &v10,
                24LL,
                &this[15],
                0x10u,
                &v12) < 0 )
    {
      goto LABEL_4;
    }
    if ( v12 >= 0x10 )
    {
      LOBYTE(this[17].Ptr) = 1;
LABEL_4:
      if ( !LOBYTE(this[17].Ptr) )
      {
        return 0LL;
      }
      v8 = Windows::Media::Devices::Internal::AudioDeviceBrokerDevice::InitializeEvents((char *)this);
      if ( v8 >= 0 )
      {
        return 0LL;
      }
      v9 = 2061LL;
      goto LABEL_7;
    }
    v8 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2093LL,
      (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
      (const char *)0x80004005LL);
    v9 = 2055LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x801,
           (__int64)"avcore\\audiocore\\deviceapi\\device\\lib\\audiodevicemodule.cpp",
           v6);
}
