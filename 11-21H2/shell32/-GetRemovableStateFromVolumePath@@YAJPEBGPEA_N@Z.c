/*
 * XREFs of ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x1803C1BCC
 * Callers:
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x1803C2C20 (-IsRemovableDevice@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z @ 0x1803C0C38 (-GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z.c)
 *     ?GetPortableProperty@@YAJPEBGPEA_N@Z @ 0x1803C1AF8 (-GetPortableProperty@@YAJPEBGPEA_N@Z.c)
 *     ?IsHotPluggable@@YA_NPEBG@Z @ 0x1803C2A94 (-IsHotPluggable@@YA_NPEBG@Z.c)
 *     ?Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ @ 0x1803C2E04 (-Log_Win32Msg@in1diag3@details@wil@@YAKPEAXIPEBDK1ZZ.c)
 *     ?TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z @ 0x1803C3510 (-TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetRemovableStateFromVolumePath(const unsigned __int16 *a1, bool *a2)
{
  bool v4; // di
  unsigned int DeviceInterfaceFromVolume; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int BooleanDeviceProperty; // eax
  int PortableProperty; // eax
  bool v11; // [rsp+30h] [rbp-30h] BYREF
  unsigned __int16 *v12; // [rsp+38h] [rbp-28h] BYREF
  struct _DEVPROPKEY v13; // [rsp+40h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  *a2 = 0;
  v12 = 0LL;
  *(_QWORD *)&v13.fmtid.Data1 = &v12;
  *(_QWORD *)v13.fmtid.Data4 = 0LL;
  v4 = 1;
  LOBYTE(v13.pid) = 1;
  DeviceInterfaceFromVolume = TryGetDeviceInterfaceFromVolume(a1, (unsigned __int16 **)v13.fmtid.Data4);
  if ( LOBYTE(v13.pid) )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      *(void ***)&v13.fmtid.Data1,
      *(void **)v13.fmtid.Data4);
  if ( (DeviceInterfaceFromVolume & 0x80000000) == 0 )
  {
    if ( v12 )
    {
      v11 = 0;
      v13 = DEVPKEY_Storage_System_Critical;
      BooleanDeviceProperty = GetBooleanDeviceProperty(v12, &v13, L"DEVPKEY_Storage_System_Critical", &v11);
      DeviceInterfaceFromVolume = BooleanDeviceProperty;
      if ( BooleanDeviceProperty < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x7CE,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
          (const char *)(unsigned int)BooleanDeviceProperty);
        v6 = DeviceInterfaceFromVolume;
        v7 = 2099LL;
        goto LABEL_11;
      }
      if ( !v11 )
      {
        v11 = 0;
        PortableProperty = GetPortableProperty(v12, &v11);
        DeviceInterfaceFromVolume = PortableProperty;
        if ( PortableProperty < 0 )
        {
          v6 = (unsigned int)PortableProperty;
          v7 = 2104LL;
          goto LABEL_11;
        }
        if ( !v11 && !IsHotPluggable(v12) )
          v4 = 0;
        *a2 = v4;
      }
    }
    else
    {
      wil::details::in1diag3::Log_Win32Msg(
        retaddr,
        (void *)0x842,
        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
        (const char *)3,
        (unsigned int)"Volume not found, volume: %ls",
        (const char *)a1);
    }
    DeviceInterfaceFromVolume = 0;
    goto LABEL_18;
  }
  v6 = DeviceInterfaceFromVolume;
  v7 = 2094LL;
LABEL_11:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    (const char *)v6);
LABEL_18:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v12);
  return DeviceInterfaceFromVolume;
}
