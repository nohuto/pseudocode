/*
 * XREFs of ?GetDeviceContainerIDFromInterfaceID@@YAJPEBGPEAPEAG@Z @ 0x180383CAC
 * Callers:
 *     ?StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z @ 0x18038A920 (-StartDeviceUninstall@ProjectCharmSession@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180092FC0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _Init_thread_footer @ 0x1800AABEC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x1800AAC5C (_Init_thread_header.c)
 */

__int64 __fastcall GetDeviceContainerIDFromInterfaceID(const unsigned __int16 *a1, unsigned __int16 **a2)
{
  int ObjectProperties; // ebx
  __int64 v5; // rcx
  __int64 v6; // rdx
  HRESULT v7; // eax
  unsigned __int16 *v8; // rax
  unsigned int v10; // [rsp+40h] [rbp-40h]
  __int64 v11; // [rsp+48h] [rbp-38h]
  LPOLESTR lpsz; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-20h]
  IID rclsid; // [rsp+68h] [rbp-18h] BYREF

  if ( dword_1805578F0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1805578F0);
    if ( dword_1805578F0 == -1 )
    {
      dword_180557434 = 0;
      qword_180557438 = 0LL;
      *(DEVPROPKEY *)byte_180557420 = DEVPKEY_Device_ContainerId;
      Init_thread_footer(&dword_1805578F0);
    }
  }
  lpsz = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  *a2 = 0LL;
  ObjectProperties = DevGetObjectProperties(1LL, a1, 0LL, 1LL);
  if ( ObjectProperties >= 0 )
  {
    v5 = v10;
    v6 = v11;
    if ( v10 && *(_DWORD *)(v11 + 32) == 13 )
    {
      rclsid = *(IID *)*(_QWORD *)(v11 + 40);
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
      v13 = -1LL;
      v14 = -1LL;
      v7 = StringFromCLSID(&rclsid, &lpsz);
      v6 = v11;
      ObjectProperties = v7;
      v5 = v10;
    }
    else
    {
      ObjectProperties = -2147418113;
    }
    DevFreeObjectProperties(v5, v6);
    if ( ObjectProperties >= 0 )
    {
      v8 = (unsigned __int16 *)lpsz;
      lpsz = 0LL;
      v14 = 0LL;
      v13 = 0LL;
      *a2 = v8;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
  return (unsigned int)ObjectProperties;
}
