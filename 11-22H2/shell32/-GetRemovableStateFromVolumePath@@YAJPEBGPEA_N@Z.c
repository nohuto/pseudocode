/*
 * XREFs of ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z @ 0x180442D3C
 * Callers:
 *     ?IsRemovableDevice@CMtPtLocal@@UEAAHXZ @ 0x1801C1A70 (-IsRemovableDevice@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z @ 0x1800641A4 (--$Write@U-$_tlgWrapSz@G@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_E.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800A1C70 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800A1D70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z @ 0x1801C1622 (-GetBooleanDeviceProperty@@YAJPEBGPEBU_DEVPROPKEY@@0PEA_N@Z.c)
 *     ?GetPortableProperty@@YAJPEBGPEA_N@Z @ 0x1801C1708 (-GetPortableProperty@@YAJPEBGPEA_N@Z.c)
 *     ?TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z @ 0x1801C1C40 (-TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z.c)
 *     ?IsHotPluggable@@YA_NPEBG@Z @ 0x180443A44 (-IsHotPluggable@@YA_NPEBG@Z.c)
 *     ?get@?$static_lazy@VMountPointTelemetry@@@details@wil@@QEAAPEAVMountPointTelemetry@@P6AXXZ@Z @ 0x1804474AC (-get@-$static_lazy@VMountPointTelemetry@@@details@wil@@QEAAPEAVMountPointTelemetry@@P6AXXZ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetRemovableStateFromVolumePath(const unsigned __int16 *a1, bool *a2)
{
  bool v4; // bl
  unsigned int DeviceInterfaceFromVolume; // edi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  int BooleanDeviceProperty; // eax
  int PortableProperty; // eax
  _DWORD *v11; // rcx
  __int64 v12; // r9
  bool v13; // [rsp+30h] [rbp-40h] BYREF
  __int64 v14; // [rsp+38h] [rbp-38h] BYREF
  unsigned __int16 *v15; // [rsp+40h] [rbp-30h] BYREF
  struct _DEVPROPKEY v16; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v4 = 0;
  *a2 = 0;
  v15 = 0LL;
  *(_QWORD *)&v16.fmtid.Data1 = &v15;
  *(_QWORD *)v16.fmtid.Data4 = 0LL;
  LOBYTE(v16.pid) = 1;
  DeviceInterfaceFromVolume = TryGetDeviceInterfaceFromVolume(a1, (unsigned __int16 **)v16.fmtid.Data4);
  if ( LOBYTE(v16.pid) )
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
      *(void ***)&v16.fmtid.Data1,
      *(void **)v16.fmtid.Data4);
  if ( (DeviceInterfaceFromVolume & 0x80000000) != 0 )
  {
    v6 = DeviceInterfaceFromVolume;
    v7 = 2160LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
      (const char *)v6);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v15);
    return DeviceInterfaceFromVolume;
  }
  if ( v15 )
  {
    v13 = 0;
    v16 = DEVPKEY_Storage_System_Critical;
    BooleanDeviceProperty = GetBooleanDeviceProperty(v15, &v16, L"DEVPKEY_Storage_System_Critical", &v13);
    DeviceInterfaceFromVolume = BooleanDeviceProperty;
    if ( BooleanDeviceProperty < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x810,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
        (const char *)(unsigned int)BooleanDeviceProperty);
      v6 = DeviceInterfaceFromVolume;
      v7 = 2165LL;
      goto LABEL_11;
    }
    if ( !v13 )
    {
      v13 = 0;
      PortableProperty = GetPortableProperty(v15, &v13);
      DeviceInterfaceFromVolume = PortableProperty;
      if ( PortableProperty < 0 )
      {
        v6 = (unsigned int)PortableProperty;
        v7 = 2170LL;
        goto LABEL_11;
      }
      if ( v13 || IsHotPluggable(v15) )
        v4 = 1;
      *a2 = v4;
    }
  }
  else
  {
    v11 = *(_DWORD **)(wil::details::static_lazy<MountPointTelemetry>::get(
                         0LL,
                         _lambda_358d2e16b5d8390526cbcbd00cb7c7a7_::_lambda_invoker_cdecl_)
                     + 8);
    if ( *v11 > 5u )
    {
      v14 = (__int64)a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
        (int)v11,
        (int)&dword_18075907F,
        0,
        v12,
        (const WCHAR **)&v14);
    }
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v15);
  return 0LL;
}
