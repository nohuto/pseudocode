/*
 * XREFs of CoreMsgUninitialize
 * Callers:
 *     ?Win32KDriverUnload@@YAXPEAU_DRIVER_OBJECT@@@Z
 * Callees:
 *     ?Uninitialize@ServerPorts@CoreMessagingK@@SAXXZ
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 */

NTSTATUS CoreMsgUninitialize()
{
  _QWORD *v0; // rcx
  _QWORD *v1; // rbx
  REGHANDLE v2; // rcx
  NTSTATUS result; // eax
  _EVENT_DATA_DESCRIPTOR v4; // [rsp+30h] [rbp-38h] BYREF

  if ( CoreMessagingK::EntryLock::s_Initialized )
  {
    if ( (unsigned int)dword_1C027E500 > 5 )
    {
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C027E500,
        (unsigned __int8 *)dword_1C0258325,
        0LL,
        0LL,
        2u,
        &v4);
    }
    v0 = CoreMessagingK::BufferCache::s_FreeList;
    CoreMessagingK::BufferCache::s_FreeList = 0LL;
    if ( v0 )
    {
      do
      {
        v1 = (_QWORD *)v0[1];
        ExFreePoolWithTag(v0, 'CBMC');
        v0 = v1;
      }
      while ( v1 );
    }
    CoreMessagingK::ServerPorts::Uninitialize();
    if ( CoreMessagingK::RegistrarClient::s_Port )
    {
      ZwClose(CoreMessagingK::RegistrarClient::s_Port);
      CoreMessagingK::RegistrarClient::s_Port = 0LL;
    }
    if ( Mutex )
    {
      ExFreePoolWithTag(Mutex, 'LEMC');
      Mutex = 0LL;
    }
    CoreMessagingK::EntryLock::s_Initialized = 0;
    if ( (unsigned int)dword_1C027E500 > 5 )
    {
      tlgWriteTransfer_EtwWriteTransfer(
        (__int64)&dword_1C027E500,
        (unsigned __int8 *)dword_1C02581DA,
        0LL,
        0LL,
        2u,
        &v4);
    }
    v2 = qword_1C027E520;
    qword_1C027E520 = 0LL;
    dword_1C027E500 = 0;
    return EtwUnregister(v2);
  }
  return result;
}
