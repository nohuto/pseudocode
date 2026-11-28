/*
 * XREFs of ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x18036F0DC
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x18036FAA4 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x18009C6F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C760 (_Init_thread_header.c)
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
  if ( dword_180556684 > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&dword_180556684);
    if ( dword_180556684 == -1 )
    {
      *(DEVPROPKEY *)byte_180555E80 = DEVPKEY_DeviceContainer_CustomPrivilegedPackageFamilyNames;
      dword_180555E94 = 0;
      qword_180555E98 = 0LL;
      Init_thread_footer(&dword_180556684);
    }
  }
  ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    DevFreeObjectProperties(0LL, 0LL);
    if ( dword_180556688 > *(_DWORD *)(v7 + 4) )
    {
      Init_thread_header(&dword_180556688);
      if ( dword_180556688 == -1 )
      {
        *(DEVPROPKEY *)byte_180555EA0 = DEVPKEY_DeviceContainer_PrivilegedPackageFamilyNames;
        dword_180555EB4 = 0;
        qword_180555EB8 = 0LL;
        Init_thread_footer(&dword_180556688);
      }
    }
    ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(0LL, 0LL);
  }
  return (unsigned int)ObjectProperties;
}
