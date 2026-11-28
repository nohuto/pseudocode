/*
 * XREFs of ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x1803992E0
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180398440 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000F034 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180085248 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18011BA40 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18013EB04 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18019CA18 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x180398E2C (-StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_GetDataFormatsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18039A828 (-_GetDataFormatsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@.c)
 *     ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18039AB08 (-_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Window.c)
 */

__int64 __fastcall SharingUI::_ActivateStore(SharingUI *this)
{
  __int64 v2; // rcx
  int v3; // eax
  unsigned int LastError; // edi
  __int64 v5; // rdx
  int v6; // eax
  int FileExtensionsQuery; // eax
  int DataFormatsQuery; // eax
  const WCHAR *v9; // r8
  const WCHAR *v10; // r9
  int v11; // eax
  const char *v12; // r9
  unsigned __int16 *v14[3]; // [rsp+28h] [rbp-79h] BYREF
  _QWORD v15[3]; // [rsp+40h] [rbp-61h] BYREF
  _QWORD v16[3]; // [rsp+58h] [rbp-49h] BYREF
  _QWORD v17[3]; // [rsp+70h] [rbp-31h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+88h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  char v20; // [rsp+108h] [rbp+67h] BYREF

  v2 = *((_QWORD *)this + 27);
  v20 = 0;
  memset(v14, 0, sizeof(v14));
  v3 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v2 + 104LL))(v2, &v20);
  LastError = v3;
  if ( v3 < 0 )
  {
    v5 = 375LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v5,
      (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)(unsigned int)v3);
    goto LABEL_23;
  }
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)v14,
         L"ms-windows-store://Assoc/?referrer=sharepicker&tags=",
         0xFFFFFFFFFFFFFFFFuLL);
  LastError = v3;
  if ( v3 < 0 )
  {
    v5 = 376LL;
    goto LABEL_5;
  }
  if ( v20 )
  {
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
           v14,
           (char *)L"shareTargetDataFormat-Uri",
           0x19uLL);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17C,
        (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)v6);
  }
  else
  {
    memset(v16, 0, sizeof(v16));
    FileExtensionsQuery = SharingUI::_GetFileExtensionsQuery(this, v16);
    if ( FileExtensionsQuery < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x181,
        (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)FileExtensionsQuery);
    memset(v15, 0, sizeof(v15));
    DataFormatsQuery = SharingUI::_GetDataFormatsQuery(this, v15);
    if ( DataFormatsQuery < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x184,
        (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)DataFormatsQuery);
    v9 = &pszDefault;
    v17[0] = 0LL;
    v10 = &pszDefault;
    v17[1] = 0LL;
    if ( v15[0] )
      v10 = (const WCHAR *)v15[0];
    v17[2] = 0LL;
    if ( v16[0] )
      v9 = (const WCHAR *)v16[0];
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            v14,
            L"%s%s",
            v9,
            v10);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x187,
        (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)v11);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v17);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v15);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpFile = (LPCWSTR)v14[0];
  pExecInfo.nShow = 1;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    ModernShareTelemetry::ModernShareFlow::StoreLinkActivated((SharingUI *)((char *)this + 616));
    LastError = 0;
  }
  else
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x18D,
                  (unsigned int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
                  v12);
  }
LABEL_23:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v14);
  return LastError;
}
