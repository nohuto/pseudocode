/*
 * XREFs of ?TryGetDeviceInterfaceFromVolume@@YAJPEBGPEAPEAG@Z
 * Callers:
 *     ?GetRemovableStateFromVolumePath@@YAJPEBGPEA_N@Z
 * Callees:
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_ptr@GU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TryGetVolumeNameWithoutTrailingBackSlash@@YAJPEBGQEAG@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TryGetDeviceInterfaceFromVolume(LPCWCH lpString1, unsigned __int16 **a2)
{
  char *v4; // rax
  char *v5; // rdi
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  char *i; // rbx
  __int64 v11; // rax
  unsigned __int16 *v12; // rax
  unsigned __int16 *v14; // [rsp+30h] [rbp-69h] BYREF
  ULONG pulLen; // [rsp+38h] [rbp-61h] BYREF
  char *v16; // [rsp+40h] [rbp-59h] BYREF
  WCHAR String2[56]; // [rsp+50h] [rbp-49h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+5Fh]

  *a2 = 0LL;
  if ( CM_Get_Device_Interface_List_SizeW(&pulLen, &GUID_DEVINTERFACE_VOLUME, 0LL, 1u) )
  {
    v6 = -2147467259;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2129LL,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
      (const char *)0x80004005LL);
    return v6;
  }
  v4 = (char *)CoTaskMemAlloc(2LL * pulLen);
  v5 = v4;
  v16 = v4;
  if ( v4 )
  {
    if ( !CM_Get_Device_Interface_ListW(&GUID_DEVINTERFACE_VOLUME, 0LL, (PZZWSTR)v4, pulLen, 1u) )
    {
      for ( i = v5; ; i += 2 * v11 + 2 )
      {
        if ( !*(_WORD *)i )
        {
          goto LABEL_14;
        }
        if ( (int)TryGetVolumeNameWithoutTrailingBackSlash(i, String2, v8, v9) >= 0
          && CompareStringOrdinal(lpString1, -1, String2, -1, 1) == 2 )
        {
          break;
        }
        v11 = -1LL;
        do
        {
          ++v11;
        }
        while ( *(_WORD *)&i[2 * v11] );
      }
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v14,
        i,
        0xFFFFFFFFFFFFFFFFuLL,
        v9);
      v12 = v14;
      if ( v14 )
      {
        v14 = 0LL;
        *a2 = v12;
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v14);
LABEL_14:
        CoTaskMemFree(v5);
        return 0LL;
      }
      v6 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        2148LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
        (const char *)0x8007000ELL);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>((void **)&v14);
      goto LABEL_18;
    }
    v6 = -2147467259;
    v7 = 2139LL;
  }
  else
  {
    v6 = -2147024882;
    v7 = 2132LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
    (const char *)v6);
LABEL_18:
  wistd::unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned short,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>((void **)&v16);
  return v6;
}
