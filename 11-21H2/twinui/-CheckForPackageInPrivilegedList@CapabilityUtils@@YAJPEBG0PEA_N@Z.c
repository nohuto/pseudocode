/*
 * XREFs of ?CheckForPackageInPrivilegedList@CapabilityUtils@@YAJPEBG0PEA_N@Z @ 0x180373D28
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803746E4 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800AABEC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AAC5C (_Init_thread_header.c)
 */

__int64 __fastcall CapabilityUtils::CheckForPackageInPrivilegedList(
        LPCWSTR StringSid,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        bool *a4)
{
  _QWORD *ThreadLocalStoragePointer; // rax
  __int64 v5; // r9
  __int64 v7; // r14
  int ObjectProperties; // ebx

  ThreadLocalStoragePointer = NtCurrentTeb()->ThreadLocalStoragePointer;
  v5 = (unsigned int)tls_index;
  *(_BYTE *)a3 = 0;
  v7 = ThreadLocalStoragePointer[v5];
  if ( dword_1805578E8 > *(_DWORD *)(v7 + 4) )
  {
    Init_thread_header(&dword_1805578E8);
    if ( dword_1805578E8 == -1 )
    {
      *(DEVPROPKEY *)byte_180557110 = DEVPKEY_DeviceContainer_CustomPrivilegedPackageFamilyNames;
      dword_180557124 = 0;
      qword_180557128 = 0LL;
      Init_thread_footer(&dword_1805578E8);
    }
  }
  ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    DevFreeObjectProperties(0LL, 0LL);
    if ( dword_1805578EC > *(_DWORD *)(v7 + 4) )
    {
      Init_thread_header(&dword_1805578EC);
      if ( dword_1805578EC == -1 )
      {
        *(DEVPROPKEY *)byte_180557070 = DEVPKEY_DeviceContainer_PrivilegedPackageFamilyNames;
        dword_180557084 = 0;
        qword_180557088 = 0LL;
        Init_thread_footer(&dword_1805578EC);
      }
    }
    ObjectProperties = DevGetObjectProperties(2LL, a2, 0LL, 1LL);
    if ( ObjectProperties >= 0 )
      ObjectProperties = -2147418113;
    DevFreeObjectProperties(0LL, 0LL);
  }
  return (unsigned int)ObjectProperties;
}
