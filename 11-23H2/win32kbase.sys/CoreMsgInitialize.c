/*
 * XREFs of CoreMsgInitialize
 * Callers:
 *     Win32kBaseDriverEntry
 * Callees:
 *     ?BugCheck@Runtime@CoreMessagingK@@SAXW4BugCheckCodes@2@_K11@Z
 *     ?Initialize@EntryLock@CoreMessagingK@@SAJXZ
 *     ?Initialize@RegistrarClient@CoreMessagingK@@SAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 */

__int64 CoreMsgInitialize()
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  int v2; // ebx
  __int64 v3; // r8
  __int64 v4; // r9
  int v6; // [rsp+30h] [rbp-48h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+38h] [rbp-40h] BYREF
  int *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  if ( CoreMessagingK::EntryLock::s_Initialized )
  {
    CoreMessagingK::Runtime::BugCheck(1, 0LL, 0LL);
  }
  TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((char *)&dword_1C027E500, 0LL, 0LL);
  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027E500, (unsigned __int8 *)dword_1C02582DE, 0LL, 0LL, 2u, &v7);
  }
  v2 = CoreMessagingK::EntryLock::Initialize();
  if ( v2 >= 0 )
  {
    CoreMessagingK::RegistrarClient::Initialize(v1, v0, v3, v4);
  }
  if ( (unsigned int)dword_1C027E500 > 5 )
  {
    v10 = 0;
    v8 = &v6;
    v6 = v2;
    v9 = 4;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C027E500, (unsigned __int8 *)dword_1C02582FE, 0LL, 0LL, 3u, &v7);
  }
  return (unsigned int)v2;
}
