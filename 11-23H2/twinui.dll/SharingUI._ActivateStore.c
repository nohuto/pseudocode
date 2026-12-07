/*
 * XREFs of ?_ActivateStore@SharingUI@@AEAAJXZ
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z
 * Callees:
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_GetDataFormatsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

__int64 __fastcall SharingUI::_ActivateStore(SharingUI *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  int LastError; // edi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  _WORD *v8; // rcx
  signed __int64 v9; // rax
  __int64 i; // rdx
  __int16 v11; // r8
  _WORD *v12; // rax
  int v13; // eax
  int FileExtensionsQuery; // eax
  int DataFormatsQuery; // eax
  const WCHAR *v16; // r8
  const WCHAR *v17; // r9
  int v18; // eax
  const char *v19; // r9
  _BYTE *v21; // [rsp+28h] [rbp-79h] BYREF
  __int64 v22; // [rsp+30h] [rbp-71h]
  __int64 v23; // [rsp+38h] [rbp-69h]
  _QWORD v24[3]; // [rsp+40h] [rbp-61h] BYREF
  _QWORD v25[3]; // [rsp+58h] [rbp-49h] BYREF
  _QWORD v26[3]; // [rsp+70h] [rbp-31h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+88h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]
  char v29; // [rsp+108h] [rbp+67h] BYREF

  v2 = (__int64 *)*((_QWORD *)this + 27);
  v29 = 0;
  v21 = 0LL;
  v22 = 0LL;
  v3 = *v2;
  v23 = 0LL;
  v4 = (*(__int64 (__fastcall **)(__int64 *, char *))(v3 + 104))(v2, &v29);
  LastError = v4;
  if ( v4 < 0 )
  {
    v6 = (unsigned int)v4;
    v7 = 375LL;
LABEL_28:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)v6);
    goto LABEL_29;
  }
  LastError = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (LPVOID *)&v21,
                0x34uLL);
  if ( LastError < 0 )
  {
    v6 = (unsigned int)LastError;
    v7 = 376LL;
    goto LABEL_28;
  }
  v8 = v21;
  v9 = (char *)L"ms-windows-store://Assoc/?referrer=sharepicker&tags=" - v21;
  for ( i = 53LL; i != 1; --i )
  {
    v11 = *(_WORD *)((char *)v8 + v9);
    if ( !v11 )
    {
      break;
    }
    *v8++ = v11;
  }
  v22 = 52LL;
  v12 = v8 - 1;
  if ( i )
  {
    v12 = v8;
  }
  *v12 = 0;
  if ( v29 )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &v21,
            (char *)L"shareTargetDataFormat-Uri",
            0x19uLL);
    if ( v13 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        380LL,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)v13);
    }
  }
  else
  {
    memset(v25, 0, sizeof(v25));
    FileExtensionsQuery = SharingUI::_GetFileExtensionsQuery((__int64)this, v25);
    if ( FileExtensionsQuery < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        385LL,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)FileExtensionsQuery);
    }
    memset(v24, 0, sizeof(v24));
    DataFormatsQuery = SharingUI::_GetDataFormatsQuery((__int64)this, v24);
    if ( DataFormatsQuery < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        388LL,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)DataFormatsQuery);
    }
    v16 = &pszDefault;
    v26[0] = 0LL;
    v17 = &pszDefault;
    v26[1] = 0LL;
    if ( v24[0] )
    {
      v17 = (const WCHAR *)v24[0];
    }
    v26[2] = 0LL;
    if ( v25[0] )
    {
      v16 = (const WCHAR *)v25[0];
    }
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            &v21,
            L"%s%s",
            v16,
            v17);
    if ( v18 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        391LL,
        (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)v18);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v25);
  }
  pExecInfo.cbSize = 112;
  memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
  pExecInfo.lpFile = (LPCWSTR)v21;
  pExecInfo.nShow = 1;
  if ( ShellExecuteExW(&pExecInfo) )
  {
    ModernShareTelemetry::ModernShareFlow::StoreLinkActivated((SharingUI *)((char *)this + 616));
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
    return 0LL;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x18D,
                (__int64)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
                v19);
LABEL_29:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return (unsigned int)LastError;
}
