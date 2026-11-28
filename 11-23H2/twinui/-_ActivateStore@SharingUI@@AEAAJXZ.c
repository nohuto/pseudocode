/*
 * XREFs of ?_ActivateStore@SharingUI@@AEAAJXZ @ 0x180394328
 * Callers:
 *     ?OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180393460 (-OnEvent@SharingUI@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003E164 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     memset_0 @ 0x18009C819 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180149268 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18016FC90 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801B8180 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ @ 0x180393E4C (-StoreLinkActivated@ModernShareFlow@ModernShareTelemetry@@QEAAXXZ.c)
 *     ?_GetDataFormatsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803958C8 (-_GetDataFormatsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@.c)
 *     ?_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x180395BB4 (-_GetFileExtensionsQuery@SharingUI@@AEAAJAEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Window.c)
 */

__int64 __fastcall SharingUI::_ActivateStore(SharingUI *this)
{
  __int64 *v2; // rcx
  __int64 v3; // rax
  int v4; // eax
  int LastError; // edi
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  char *v8; // rcx
  signed __int64 v9; // rax
  __int64 i; // rdx
  __int16 v11; // r8
  char *v12; // rax
  int v13; // eax
  int FileExtensionsQuery; // eax
  int DataFormatsQuery; // eax
  const WCHAR *v16; // r8
  const WCHAR *v17; // r9
  int v18; // eax
  const char *v19; // r9
  char *v21; // [rsp+28h] [rbp-79h] BYREF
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
      (void *)v7,
      (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
      (const char *)v6);
    goto LABEL_29;
  }
  LastError = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                (__int64)&v21,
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
    v11 = *(_WORD *)&v8[v9];
    if ( !v11 )
      break;
    *(_WORD *)v8 = v11;
    v8 += 2;
  }
  v22 = 52LL;
  v12 = v8 - 2;
  if ( i )
    v12 = v8;
  *(_WORD *)v12 = 0;
  if ( v29 )
  {
    v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
            &v21,
            (char *)L"shareTargetDataFormat-Uri",
            0x19uLL);
    if ( v13 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x17C,
        (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)v13);
  }
  else
  {
    memset(v25, 0, sizeof(v25));
    FileExtensionsQuery = SharingUI::_GetFileExtensionsQuery(this, v25);
    if ( FileExtensionsQuery < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x181,
        (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)FileExtensionsQuery);
    memset(v24, 0, sizeof(v24));
    DataFormatsQuery = SharingUI::_GetDataFormatsQuery(this, v24);
    if ( DataFormatsQuery < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x184,
        (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)DataFormatsQuery);
    v16 = &pszDefault;
    v26[0] = 0LL;
    v17 = &pszDefault;
    v26[1] = 0LL;
    if ( v24[0] )
      v17 = (const WCHAR *)v24[0];
    v26[2] = 0LL;
    if ( v25[0] )
      v16 = (const WCHAR *)v25[0];
    v18 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
            (unsigned __int16 **)&v21,
            L"%s%s",
            v16,
            v17);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x187,
        (int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
        (const char *)(unsigned int)v18);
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
                (unsigned int)"shell\\twinui\\sharinganddevices\\ui\\sharing\\sharingui.cpp",
                v19);
LABEL_29:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
  return (unsigned int)LastError;
}
