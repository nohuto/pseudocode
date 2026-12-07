/*
 * XREFs of ?GetFileDescription@StartupNotification@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV23@@Z
 * Callers:
 *     ?StartupToastNotifier@StartupAppMonitor@@CAXPEAV1@@Z
 * Callees:
 *     ??$?0V?$basic_string_view@GU?$char_traits@G@std@@@std@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?_Parse_extension@filesystem@std@@YA?AV?$basic_string_view@GU?$char_traits@G@std@@@2@V32@@Z
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z
 *     ?compare@path@filesystem@std@@QEBAHV?$basic_string_view@GU?$char_traits@G@std@@@3@@Z
 *     ?extension@path@filesystem@std@@QEBA?AV123@XZ
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=10
_OWORD *__fastcall StartupNotification::GetFileDescription(_OWORD *a1, __int64 a2)
{
  _QWORD *v2; // rsi
  PCWSTR *v4; // rax
  const unsigned __int16 *v5; // r8
  char v6; // bl
  void **v7; // rax
  const unsigned __int16 *v8; // r8
  std::filesystem *v9; // r8
  _QWORD *v10; // rcx
  int v11; // eax
  char v12; // r14
  HRESULT Instance; // eax
  __int64 (__fastcall **v14)(LPVOID, GUID *, const unsigned __int16 **); // rax
  int v15; // eax
  __int64 v16; // r8
  PCWSTR *v17; // rax
  PCWSTR *v18; // rdx
  int v19; // eax
  void **v20; // rbx
  void **v21; // rax
  const WCHAR *v22; // rcx
  __int64 v23; // r8
  const char *v24; // r9
  LPVOID *v25; // rax
  LPVOID *v26; // r9
  const char *v27; // r9
  int ppv; // [rsp+20h] [rbp-E0h]
  LPVOID v30; // [rsp+30h] [rbp-D0h] BYREF
  const unsigned __int16 *v31[2]; // [rsp+38h] [rbp-C8h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-B8h] BYREF
  int v33; // [rsp+50h] [rbp-B0h]
  LPVOID v34[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v35; // [rsp+70h] [rbp-90h]
  PCWSTR pszCmdTemplate[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v37; // [rsp+90h] [rbp-70h]
  unsigned __int64 v38; // [rsp+98h] [rbp-68h]
  void *v39[4]; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD v40[4]; // [rsp+C0h] [rbp-40h] BYREF
  _BYTE v41[32]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  v2 = (_QWORD *)a2;
  pv = a1;
  v33 = 0;
  std::wstring::wstring(pszCmdTemplate, a2);
  v4 = pszCmdTemplate;
  if ( v38 >= 8 )
  {
    v4 = (PCWSTR *)pszCmdTemplate[0];
  }
  v34[0] = v4;
  v34[1] = (LPVOID)v37;
  std::wstring::wstring((__int64)v39, v34);
  v6 = 24;
  v7 = v39;
  if ( v39[3] >= (void *)8 )
  {
    v7 = (void **)v39[0];
  }
  v34[0] = v7;
  v34[1] = v39[2];
  if ( !std::filesystem::_Parse_extension(v31, (__int64)v34, v5)[1] )
  {
    goto LABEL_9;
  }
  v34[0] = (LPVOID)L".lnk";
  v34[1] = (LPVOID)4;
  std::wstring::wstring((__int64)v40, v34);
  v33 = 121;
  v9 = (std::filesystem *)std::filesystem::path::extension(v39, (__int64)v41, v8);
  v6 = 123;
  v10 = v40;
  if ( v40[3] >= 8uLL )
  {
    v10 = (_QWORD *)v40[0];
  }
  v34[0] = v10;
  v34[1] = (LPVOID)v40[2];
  LOBYTE(v11) = std::filesystem::path::compare(v9, (__int64)v34, (const unsigned __int16 *)v9);
  v12 = 1;
  if ( v11 )
  {
LABEL_9:
    v12 = 0;
  }
  if ( (v6 & 2) != 0 )
  {
    v6 &= ~2u;
    std::wstring::_Tidy_deallocate((__int64)v41);
  }
  if ( (v6 & 1) != 0 )
  {
    std::wstring::_Tidy_deallocate((__int64)v40);
  }
  if ( v12 )
  {
    v34[0] = 0LL;
    Instance = CoCreateInstance(&CLSID_ShellLink, 0LL, 1u, &GUID_000214f9_0000_0000_c000_000000000046, v34);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        93LL,
        (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
        (const char *)(unsigned int)Instance,
        ppv);
    }
    v31[0] = 0LL;
    v14 = *(__int64 (__fastcall ***)(LPVOID, GUID *, const unsigned __int16 **))v34[0];
    v31[0] = 0LL;
    v15 = (*v14)(v34[0], &GUID_0000010b_0000_0000_c000_000000000046, v31);
    if ( v15 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        95LL,
        (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
        (const char *)(unsigned int)v15,
        ppv);
    }
    if ( v2[3] >= 8uLL )
    {
      v2 = (_QWORD *)*v2;
    }
    if ( (*(int (__fastcall **)(const unsigned __int16 *, _QWORD *, _QWORD))(*(_QWORD *)v31[0] + 40LL))(v31[0], v2, 0LL) < 0 )
    {
      std::wstring::wstring(a1, &Buffer, v16);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v31);
      wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v34);
      goto LABEL_53;
    }
    if ( v37 < 0x104 )
    {
      std::wstring::append((__int64)pszCmdTemplate, 260 - v37, 0);
    }
    else
    {
      v17 = pszCmdTemplate;
      if ( v38 >= 8 )
      {
        v17 = (PCWSTR *)pszCmdTemplate[0];
      }
      v37 = 260LL;
      *((_WORD *)v17 + 260) = 0;
    }
    v18 = pszCmdTemplate;
    if ( v38 >= 8 )
    {
      v18 = (PCWSTR *)pszCmdTemplate[0];
    }
    v19 = (*(__int64 (__fastcall **)(LPVOID, PCWSTR *, __int64, _QWORD))(*(_QWORD *)v34[0] + 24LL))(
            v34[0],
            v18,
            260LL,
            0LL);
    if ( v19 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        104LL,
        (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
        (const char *)(unsigned int)v19,
        4);
    }
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v31);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)v34);
  }
  v30 = 0LL;
  pv = 0LL;
  v20 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&pv);
  v21 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(&v30);
  v22 = (const WCHAR *)pszCmdTemplate;
  if ( v38 >= 8 )
  {
    v22 = pszCmdTemplate[0];
  }
  if ( SHEvaluateSystemCommandTemplate(v22, (PWSTR *)v21, 0LL, (PWSTR *)v20) < 0 )
  {
    std::wstring::wstring(a1, &Buffer, v23);
  }
  else
  {
    v34[0] = 0LL;
    *(_QWORD *)&v35 = 0LL;
    *((_QWORD *)&v35 + 1) = 7LL;
    LODWORD(v31[0]) = 0;
    if ( !(unsigned int)SHGetFileDescriptionW((__int64)v30, 0LL, 0LL, 0LL, (__int64)v31) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x71,
        (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
        v24);
    }
    if ( LODWORD(v31[0]) > (unsigned __int64)v35 )
    {
      std::wstring::append((__int64)v34, LODWORD(v31[0]) - (_QWORD)v35, 0);
    }
    else
    {
      v25 = v34;
      if ( *((_QWORD *)&v35 + 1) >= 8uLL )
      {
        v25 = (LPVOID *)v34[0];
      }
      *(_QWORD *)&v35 = LODWORD(v31[0]);
      *((_WORD *)v25 + LODWORD(v31[0])) = 0;
    }
    v26 = v34;
    if ( *((_QWORD *)&v35 + 1) >= 8uLL )
    {
      v26 = (LPVOID *)v34[0];
    }
    if ( !(unsigned int)SHGetFileDescriptionW((__int64)v30, 0LL, 0LL, (__int64)v26, (__int64)v31) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x73,
        (__int64)"pcshell\\twinui\\startupappmonitor\\lib\\startupnotification.cpp",
        v27);
    }
    *a1 = *(_OWORD *)v34;
    a1[1] = v35;
    *(_QWORD *)&v35 = 0LL;
    *((_QWORD *)&v35 + 1) = 7LL;
    LOWORD(v34[0]) = 0;
    std::wstring::_Tidy_deallocate((__int64)v34);
  }
  if ( pv )
  {
    CoTaskMemFree(pv);
  }
  if ( v30 )
  {
    CoTaskMemFree(v30);
  }
LABEL_53:
  std::wstring::_Tidy_deallocate((__int64)v39);
  std::wstring::_Tidy_deallocate((__int64)pszCmdTemplate);
  return a1;
}
