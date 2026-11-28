/*
 * XREFs of ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z @ 0x180370004
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x18036FAA4 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FCB0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x18009C6F0 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18009C760 (_Init_thread_header.c)
 */

__int64 __fastcall CapabilityUtils::GetDeviceObjectBooleanValue(
        CapabilityUtils *this,
        const unsigned __int16 *a2,
        const struct _DEVPROPKEY *a3,
        bool *a4)
{
  __int64 v5; // rcx
  int ObjectProperties; // ebx

  v5 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  LOBYTE(a3->fmtid.Data1) = 0;
  if ( dword_180556680 > *(_DWORD *)(v5 + 4) )
  {
    Init_thread_header(&dword_180556680);
    if ( dword_180556680 == -1 )
    {
      dword_180555E74 = 0;
      qword_180555E78 = 0LL;
      *(DEVPROPKEY *)byte_180555E60 = DEVPKEY_Device_InstanceId;
      Init_thread_footer(&dword_180556680);
    }
  }
  ObjectProperties = DevGetObjectProperties(1LL, this, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
    return (unsigned int)-2147418113;
  return (unsigned int)ObjectProperties;
}
