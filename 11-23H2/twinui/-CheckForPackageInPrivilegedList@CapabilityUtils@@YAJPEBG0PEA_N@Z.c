/*
 * XREFs of ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x18036EB6C
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x18036F534 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x18009C5A0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C610 (_Init_thread_header.c)
 */

__int64 __fastcall CapabilityUtils::CheckForPackageInPrivilegedList(
        LPCWSTR StringSid,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v5; // r9
  __int64 v7; // rdi
  int ObjectProperties; // ebx

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v5 = (unsigned int)tls_index;
  *(_BYTE *)a3 = 0;
  v7 = ThreadLocalStoragePointer[v5];
  if ( dword_180555644 > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&dword_180555644);
    if ( dword_180555644 == -1 )
    {
      *(DEVPROPKEY *)byte_180554E80 = DEVPKEY_DeviceContainer_CustomPrivilegedPackageFamilyNames;
      dword_180554E94 = 0;
      qword_180554E98 = 0LL;
      Init_thread_footer(&dword_180555644);
    }
  }
  ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    DevFreeObjectProperties(0LL, 0LL);
    if ( dword_180555648 > *(_DWORD *)(v7 + 4) )
    {
      Init_thread_header(&dword_180555648);
      if ( dword_180555648 == -1 )
      {
        *(DEVPROPKEY *)byte_180554DE0 = DEVPKEY_DeviceContainer_PrivilegedPackageFamilyNames;
        dword_180554DF4 = 0;
        qword_180554DF8 = 0LL;
        Init_thread_footer(&dword_180555648);
      }
    }
    ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(0LL, 0LL);
  }
  return (unsigned int)ObjectProperties;
}
