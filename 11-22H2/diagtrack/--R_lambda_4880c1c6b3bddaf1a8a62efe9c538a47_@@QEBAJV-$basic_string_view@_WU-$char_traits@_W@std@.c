/*
 * XREFs of ??R_lambda_4880c1c6b3bddaf1a8a62efe9c538a47_@@QEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAUHKEY__@@@Z @ 0x1801863BC
 * Callers:
 *     ?DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z@6@K@Z @ 0x180186914 (-DoForEachValueInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x180020D50 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x180033650 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x180081740 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x180084200 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x18008FC10 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_unique@$$BY0A@E$0A@@std@@YA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@std@@@0@_K@Z @ 0x1800DCD9C (--$make_unique@$$BY0A@E$0A@@std@@YA-AV-$unique_ptr@$$BY0A@EU-$default_delete@$$BY0A@E@std@@@0@_K.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x180148048 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1803474B0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall _lambda_4880c1c6b3bddaf1a8a62efe9c538a47_::operator()(__int64 *a1, __int128 *a2, HKEY a3)
{
  DWORD i; // esi
  WCHAR *v7; // r8
  LSTATUS v8; // eax
  signed int v9; // ecx
  DWORD v10; // eax
  WCHAR *v11; // r8
  LPBYTE v12; // rbx
  LSTATUS v13; // eax
  __int64 v14; // rdi
  bool v15; // zf
  bool v16; // sf
  char v17; // of
  __int128 v18; // xmm1
  __int64 v19; // rcx
  DWORD cchValueName; // [rsp+40h] [rbp-79h] BYREF
  DWORD cbData; // [rsp+44h] [rbp-75h] BYREF
  DWORD Type; // [rsp+48h] [rbp-71h] BYREF
  LPBYTE lpData; // [rsp+50h] [rbp-69h] BYREF
  DWORD v25; // [rsp+58h] [rbp-61h] BYREF
  __int128 v26; // [rsp+60h] [rbp-59h] BYREF
  int v27[4]; // [rsp+70h] [rbp-49h] BYREF
  __int128 v28; // [rsp+80h] [rbp-39h] BYREF
  __int128 v29; // [rsp+90h] [rbp-29h] BYREF
  __int64 v30; // [rsp+A0h] [rbp-19h] BYREF
  LPWSTR lpValueName[3]; // [rsp+B0h] [rbp-9h] BYREF
  unsigned __int64 v32; // [rsp+C8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]

  for ( i = 0; ; ++i )
  {
    cchValueName = 260;
    std::wstring::wstring(lpValueName, 0x104uLL, 0);
    Type = 0;
    cbData = 0;
    v7 = (WCHAR *)lpValueName;
    if ( v32 >= 8 )
      v7 = lpValueName[0];
    v8 = RegEnumValueW(a3, i, v7, &cchValueName, 0LL, &Type, 0LL, &cbData);
    if ( v8 != 234 )
    {
      v9 = v8 > 0 ? (unsigned __int16)v8 | 0x80070000 : v8;
      if ( v9 < 0 )
        break;
    }
    v10 = cchValueName;
    if ( cchValueName < 0x104 )
    {
      cchValueName = 260;
    }
    else
    {
      ++cchValueName;
      std::wstring::resize(lpValueName, v10 + 1);
    }
    std::make_unique<unsigned char [0],0>(&lpData, cbData);
    v11 = (WCHAR *)lpValueName;
    if ( v32 >= 8 )
      v11 = lpValueName[0];
    v12 = lpData;
    v13 = RegEnumValueW(a3, i, v11, &cchValueName, 0LL, &Type, lpData, &cbData);
    LODWORD(v14) = v13;
    v17 = 0;
    v15 = v13 == 0;
    v16 = v13 < 0;
    if ( v13 )
      goto LABEL_23;
    std::wstring::resize(lpValueName, cchValueName);
    v14 = *a1;
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v26,
      (__int64)v12,
      cbData);
    v25 = Type;
    v18 = *(_OWORD *)std::wstring::operator std::wstring_view(lpValueName, &v30);
    *(_OWORD *)v27 = v26;
    v28 = v18;
    v29 = *a2;
    v19 = *(_QWORD *)(v14 + 56);
    if ( !v19 )
    {
      std::_Xbad_function_call();
      __debugbreak();
LABEL_23:
      if ( !(v16 ^ v17 | v15) )
        LODWORD(v14) = (unsigned __int16)v13 | 0x80070000;
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpData);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
      return (unsigned int)v14;
    }
    if ( !(*(unsigned __int8 (__fastcall **)(__int64, __int128 *, __int128 *, DWORD *, int *))(*(_QWORD *)v19 + 16LL))(
            v19,
            &v29,
            &v28,
            &v25,
            v27) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x833,
        (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
        (const char *)0x8007065BLL);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpData);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
      return 2147944027LL;
    }
    std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>((void **)&lpData);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
  }
  if ( v8 != 259 )
    wil::details::in1diag3::Log_Win32(
      retaddr,
      (void *)0x80A,
      (int)"onecore\\base\\telemetry\\utc\\include\\RegistryUtils.h",
      (const char *)(unsigned int)v8);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)lpValueName);
  return 0LL;
}
