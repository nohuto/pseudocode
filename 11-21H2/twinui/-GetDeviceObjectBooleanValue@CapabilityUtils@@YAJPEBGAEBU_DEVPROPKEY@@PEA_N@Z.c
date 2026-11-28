/*
 * XREFs of ?GetDeviceObjectBooleanValue@CapabilityUtils@@YAJPEBGAEBU_DEVPROPKEY@@PEA_N@Z @ 0x180374C48
 * Callers:
 *     ?GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z @ 0x1803746E4 (-GetCustomDeviceClassFriendlyName@CapabilityUtils@@YAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800AABEC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AAC5C (_Init_thread_header.c)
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
  if ( dword_1805578E4 > *(_DWORD *)(v5 + 4) )
  {
    Init_thread_header(&dword_1805578E4);
    if ( dword_1805578E4 == -1 )
    {
      dword_1805570E4 = 0;
      qword_1805570E8 = 0LL;
      *(DEVPROPKEY *)byte_1805570D0 = DEVPKEY_Device_InstanceId;
      Init_thread_footer(&dword_1805578E4);
    }
  }
  ObjectProperties = DevGetObjectProperties(1LL, this, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
    return (unsigned int)-2147418113;
  return (unsigned int)ObjectProperties;
}
