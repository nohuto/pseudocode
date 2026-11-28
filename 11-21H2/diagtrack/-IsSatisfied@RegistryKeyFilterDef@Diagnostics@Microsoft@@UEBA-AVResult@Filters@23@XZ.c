/*
 * XREFs of ?IsSatisfied@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800AC6A0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_0bac765c4350383c2cce47378e808710_::operator() @ 0x180022C68 (_lambda_0bac765c4350383c2cce47378e808710_--operator().c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180052EA4 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F9F0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ??$?0_K@?$storage_type@V?$extent_type@$0?0@details@gsl@@@?$span@$$CBW4byte@gsl@@$0?0@gsl@@QEAA@PEBW4byte@2@_K@Z @ 0x1800889C0 (--$-0_K@-$storage_type@V-$extent_type@$0-0@details@gsl@@@-$span@$$CBW4byte@gsl@@$0-0@gsl@@QEAA@P.c)
 *     ?GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KV?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1800ADF5C (-GetValueFromRegKeyQueryResult@Registry@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ??1?$unique_ptr@$$BY0A@PEAXU?$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ @ 0x1800B00E8 (--1-$unique_ptr@$$BY0A@PEAXU-$default_delete@$$BY0A@PEAX@std@@@std@@QEAA@XZ.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800B1C10 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800EF8AC (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18010B79C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18010BF88 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??_V@YAXPEAX@Z @ 0x180179BFC (--_V@YAXPEAX@Z.c)
 *     memset_0 @ 0x18017A2D4 (memset_0.c)
 *     ??_U@YAPEAX_K@Z @ 0x18017D650 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=9 #try_helpers=1
int *__fastcall Microsoft::Diagnostics::RegistryKeyFilterDef::IsSatisfied(__int64 a1, int *a2)
{
  int v4; // ebx
  int v5; // r13d
  const WCHAR *v6; // rdx
  unsigned __int32 v7; // eax
  int v9; // eax
  const WCHAR *v10; // r12
  const WCHAR *v11; // rdx
  unsigned __int32 v12; // eax
  unsigned __int32 v13; // eax
  __int64 ValueFromRegKeyQueryResult; // rax
  size_t v15; // rax
  int v16; // r9d
  _QWORD *v17; // rcx
  __int64 v18; // rax
  __int64 v19; // r8
  _QWORD *v20; // rcx
  unsigned int v21; // eax
  void *v22; // rdi
  _QWORD *v23; // rcx
  int v24; // eax
  unsigned int phkResult; // [rsp+20h] [rbp-1C8h]
  unsigned int phkResulta; // [rsp+20h] [rbp-1C8h]
  unsigned int phkResultb; // [rsp+20h] [rbp-1C8h]
  int v28; // [rsp+50h] [rbp-198h] BYREF
  HKEY hKey; // [rsp+58h] [rbp-190h] BYREF
  DWORD cbData; // [rsp+60h] [rbp-188h] BYREF
  DWORD Type; // [rsp+64h] [rbp-184h] BYREF
  _QWORD v32[3]; // [rsp+68h] [rbp-180h] BYREF
  char v33; // [rsp+80h] [rbp-168h]
  int v34; // [rsp+88h] [rbp-160h] BYREF
  void *v35; // [rsp+90h] [rbp-158h] BYREF
  size_t Size; // [rsp+98h] [rbp-150h] BYREF
  __int128 v37; // [rsp+A0h] [rbp-148h] BYREF
  unsigned int v38; // [rsp+B0h] [rbp-138h]
  int v39; // [rsp+B4h] [rbp-134h]
  int v40; // [rsp+B8h] [rbp-130h]
  int v41; // [rsp+BCh] [rbp-12Ch]
  int *v42; // [rsp+C0h] [rbp-128h]
  _BYTE v43[8]; // [rsp+C8h] [rbp-120h] BYREF
  const WCHAR *v44; // [rsp+D0h] [rbp-118h]
  __int64 v45; // [rsp+D8h] [rbp-110h]
  __int128 v46; // [rsp+E0h] [rbp-108h]
  __int128 v47; // [rsp+F0h] [rbp-F8h]
  const WCHAR *v48; // [rsp+100h] [rbp-E8h]
  __int64 v49; // [rsp+108h] [rbp-E0h]
  __int128 v50; // [rsp+110h] [rbp-D8h]
  __int128 v51; // [rsp+120h] [rbp-C8h] BYREF
  __int128 v52; // [rsp+130h] [rbp-B8h] BYREF
  __int128 v53; // [rsp+140h] [rbp-A8h] BYREF
  __int128 v54; // [rsp+150h] [rbp-98h] BYREF
  __int128 v55; // [rsp+160h] [rbp-88h] BYREF
  _QWORD v56[2]; // [rsp+170h] [rbp-78h] BYREF
  __int64 v57; // [rsp+180h] [rbp-68h]
  unsigned __int64 v58; // [rsp+188h] [rbp-60h]
  _OWORD v59[2]; // [rsp+190h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v42 = a2;
  v28 = 0;
  v34 = 0;
  v32[0] = a1;
  v32[1] = &v28;
  v32[2] = &v34;
  v4 = 1;
  v33 = 1;
  cbData = 0;
  Type = 0;
  v35 = 0LL;
  v5 = 0;
  v57 = 0LL;
  v58 = 7LL;
  LOWORD(v56[0]) = 0;
  hKey = 0LL;
  v6 = (const WCHAR *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v6 = *(const WCHAR **)v6;
  v7 = RegOpenKeyExW(*(HKEY *)(a1 + 56), v6, 0, 0x20019u, &hKey);
  if ( v7 )
  {
    if ( v7 == 2 )
    {
      if ( *(_DWORD *)(a1 + 136) == 11 || *(_BYTE *)(a1 + 160) )
        v28 = 1;
      else
        v4 = v28;
      *a2 = v4;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
      if ( hKey )
        RegCloseKey(hKey);
      if ( v33 )
      {
        v33 = 0;
        lambda_0bac765c4350383c2cce47378e808710_::operator()(v32);
      }
      return a2;
    }
LABEL_84:
    wil::details::in1diag3::Throw_Win32(
      retaddr,
      (void *)0x7D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
      (const char *)v7,
      phkResult);
  }
  if ( !*(_BYTE *)(a1 + 132) )
    goto LABEL_84;
  v9 = *(_DWORD *)(a1 + 136);
  if ( v9 != 10 )
  {
    if ( v9 == 11 && !*(_QWORD *)(a1 + 112) && !*(_DWORD *)(a1 + 128) )
    {
      v28 = 0;
      *a2 = 0;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v35);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      if ( v33 )
      {
        v33 = 0;
        lambda_0bac765c4350383c2cce47378e808710_::operator()(v32);
      }
      return a2;
    }
    goto LABEL_17;
  }
  v23 = (_QWORD *)(a1 + 96);
  if ( *(_QWORD *)(a1 + 120) >= 8uLL )
    v23 = (_QWORD *)*v23;
  if ( !(unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v23, *(_QWORD *)(a1 + 112), &LocaleName, 0LL)
    || *(_DWORD *)(a1 + 128) )
  {
LABEL_17:
    v10 = (const WCHAR *)(a1 + 96);
    v11 = (const WCHAR *)(a1 + 96);
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v11 = *(const WCHAR **)v10;
    v12 = RegQueryValueExW(hKey, v11, 0LL, 0LL, 0LL, &cbData);
    if ( v12 )
    {
      if ( v12 == 2 )
      {
        if ( *(_DWORD *)(a1 + 136) == 11 || *(_BYTE *)(a1 + 160) )
          v28 = 1;
        else
          v4 = v28;
        *a2 = v4;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
        if ( hKey )
          RegCloseKey(hKey);
        if ( v33 )
        {
          v33 = 0;
          lambda_0bac765c4350383c2cce47378e808710_::operator()(v32);
        }
        return a2;
      }
LABEL_30:
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xA4,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)v12,
        phkResulta);
    }
    if ( !*(_BYTE *)(a1 + 132) )
      goto LABEL_30;
    v24 = *(_DWORD *)(a1 + 136);
    if ( v24 == 10 )
    {
      v28 = 1;
      *a2 = 1;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v35);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      if ( v33 )
      {
        v33 = 0;
        lambda_0bac765c4350383c2cce47378e808710_::operator()(v32);
      }
      return a2;
    }
    if ( v24 == 11 )
    {
      v28 = 0;
      *a2 = 0;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
      std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v35);
      wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
      if ( v33 )
      {
        v33 = 0;
        lambda_0bac765c4350383c2cce47378e808710_::operator()(v32);
      }
      return a2;
    }
    Size = cbData;
    v22 = operator new[](cbData);
    memset_0(v22, 0, Size);
    v35 = v22;
    if ( *(_QWORD *)(a1 + 120) >= 8uLL )
      v10 = *(const WCHAR **)v10;
    v13 = RegQueryValueExW(hKey, v10, 0LL, &Type, (LPBYTE)v22, &cbData);
    if ( v13 )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0xA9,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)v13,
        phkResultb);
    if ( Type != *(_DWORD *)(a1 + 128) )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0xAE,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\registrykeyfilter.cpp",
        (const char *)0x87C52305LL,
        phkResultb);
    gsl::span<enum gsl::byte const,-1>::storage_type<gsl::details::extent_type<-1>>::storage_type<gsl::details::extent_type<-1>>(
      &v37,
      (__int64)v22,
      cbData);
    ValueFromRegKeyQueryResult = Microsoft::Diagnostics::Utils::Registry::GetValueFromRegKeyQueryResult(v59);
    std::wstring::operator=((__int64)v56, ValueFromRegKeyQueryResult);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v59);
    if ( Type )
    {
      if ( Type <= 2 )
      {
LABEL_56:
        v5 = 1;
        goto LABEL_41;
      }
      if ( Type != 3 )
      {
        if ( Type == 4 )
        {
          v5 = 8;
          goto LABEL_41;
        }
        if ( Type != 5 )
        {
          if ( Type > 7 )
          {
            if ( Type == 11 )
              v5 = 10;
            goto LABEL_41;
          }
          goto LABEL_56;
        }
      }
    }
    v5 = 14;
LABEL_41:
    v15 = **(_QWORD **)(a1 + 144);
    Size = v15;
    v16 = v28;
    while ( !*(_BYTE *)(v15 + 25) )
    {
      v17 = (_QWORD *)(v15 + 32);
      v18 = *(_QWORD *)(a1 + 132);
      *(_QWORD *)&v46 = &LocaleName;
      *((_QWORD *)&v46 + 1) = 0LL;
      v19 = v17[2];
      if ( v17[3] >= 8uLL )
        v17 = (_QWORD *)*v17;
      *(_QWORD *)&v47 = v17;
      *((_QWORD *)&v47 + 1) = v19;
      *(_QWORD *)&v50 = &LocaleName;
      *((_QWORD *)&v50 + 1) = 0LL;
      v20 = v56;
      if ( v58 >= 8 )
        v20 = (_QWORD *)v56[0];
      *(_QWORD *)&v37 = v20;
      *((_QWORD *)&v37 + 1) = v57;
      v44 = &LocaleName;
      v45 = 0LL;
      LOBYTE(v38) = 0;
      v39 = 0;
      v48 = &LocaleName;
      v49 = 0LL;
      LOBYTE(v40) = 0;
      v41 = 0;
      v51 = (unsigned __int64)&LocaleName;
      v52 = v46;
      v53 = v47;
      v54 = (unsigned __int64)&LocaleName;
      v55 = v50;
      v59[0] = v37;
      v21 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
              (unsigned int)v59,
              (unsigned int)&v55,
              v40,
              (unsigned int)&v54,
              (__int64)&v53,
              (__int64)&v52,
              v38,
              (__int64)&v51,
              v5,
              v18);
      v16 = *(_DWORD *)Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(v43, v21, *(_QWORD *)(a1 + 132));
      v28 = v16;
      if ( v16 == 1 )
        break;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&Size);
      v15 = Size;
    }
    *a2 = v16;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
    if ( v22 )
      operator delete[](v22);
    if ( hKey )
      RegCloseKey(hKey);
    if ( v33 )
    {
      v33 = 0;
      lambda_0bac765c4350383c2cce47378e808710_::operator()(v32);
    }
    return a2;
  }
  v28 = 1;
  *a2 = 1;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v56);
  std::unique_ptr<void * [0]>::~unique_ptr<void * [0]>(&v35);
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>(&hKey);
  if ( v33 )
  {
    v33 = 0;
    lambda_0bac765c4350383c2cce47378e808710_::operator()(v32);
  }
  return a2;
}
