/*
 * XREFs of ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x18010AE80
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18005F9F0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@V-$basic_string@_WU-$char.c)
 *     ?FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z @ 0x18010B3E0 (-FindTokenByKey@CStringMap@@IEAAJPEB_WPEAPEAU_TOKEN_VALUE@1@PEAK@Z.c)
 *     ??1CTpRequestMessage@@UEAA@XZ @ 0x18010B484 (--1CTpRequestMessage@@UEAA@XZ.c)
 *     ?Clear@?$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ @ 0x18010B5A8 (-Clear@-$CList@U_TOKEN_VALUE@CStringMap@@@@QEAAXXZ.c)
 *     ??0CTpRequestMessage@@QEAA@XZ @ 0x18010B658 (--0CTpRequestMessage@@QEAA@XZ.c)
 *     ?CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0U?$optional@VMathOperator@Filters@Diagnostics@Microsoft@@@better_enums@@00010W4_TDH_IN_TYPE@@U?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@7@@Z @ 0x18010B79C (-CompareFieldsWithType@FieldComparator@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA?AVResult@Filters@23@JU?$optional@VComparisonOperator@Filters@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18010BF88 (-EvaluateComparisonResult@IFilterDef@Diagnostics@Microsoft@@SA-AVResult@Filters@23@JU-$optional@.c)
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010C0A0 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010CEE4 (-PopulateHardwareSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     ?PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x18010E1B4 (-PopulateOsSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 *     WPP_SF_ @ 0x180178598 (WPP_SF_.c)
 *     _lambda_c05bea509d08f6aa17c2fe703bf5aa71_::operator() @ 0x18024A03C (_lambda_c05bea509d08f6aa17c2fe703bf5aa71_--operator().c)
 */

// Hidden C++ exception states: #wind=6
_DWORD *__fastcall Microsoft::Diagnostics::TelemetryProtocolFilterDef::IsSatisfied(__int64 a1, _DWORD *a2)
{
  _QWORD *v4; // rdi
  unsigned __int64 v5; // rsi
  _QWORD *v6; // rcx
  __int64 v7; // r8
  int v8; // eax
  unsigned __int64 v9; // rsi
  _QWORD *v10; // rcx
  __int64 v11; // r8
  int v12; // eax
  unsigned int *v13; // r9
  LPCWSTR pwszToken; // rdi
  const wchar_t *v15; // rdx
  int TokenByKey; // eax
  __int64 v17; // r9
  __int64 v18; // rax
  __int64 v19; // rax
  int v20; // r9d
  __int128 v21; // xmm6
  wil *v22; // rcx
  unsigned __int64 v24; // rsi
  __int64 v25; // r8
  _QWORD *v26; // rcx
  __int64 v27; // rax
  int v28; // edx
  __int64 v29; // r8
  unsigned int v30; // eax
  int v31; // eax
  int v32; // eax
  int v33; // [rsp+20h] [rbp-428h]
  unsigned int v34; // [rsp+60h] [rbp-3E8h]
  __int128 v35; // [rsp+70h] [rbp-3D8h]
  __int64 v36; // [rsp+80h] [rbp-3C8h] BYREF
  _QWORD v37[3]; // [rsp+88h] [rbp-3C0h] BYREF
  char v38; // [rsp+A0h] [rbp-3A8h]
  void **v39; // [rsp+A8h] [rbp-3A0h] BYREF
  __int128 v40; // [rsp+B0h] [rbp-398h] BYREF
  int v41; // [rsp+C0h] [rbp-388h]
  __int128 v42; // [rsp+C8h] [rbp-380h]
  int v43; // [rsp+D8h] [rbp-370h]
  const WCHAR *v44; // [rsp+E0h] [rbp-368h]
  __int64 v45; // [rsp+E8h] [rbp-360h]
  __int128 v46; // [rsp+F0h] [rbp-358h]
  __int128 v47; // [rsp+100h] [rbp-348h]
  const WCHAR *v48; // [rsp+110h] [rbp-338h]
  __int64 v49; // [rsp+118h] [rbp-330h]
  __int128 v50; // [rsp+120h] [rbp-328h] BYREF
  __int128 v51; // [rsp+130h] [rbp-318h] BYREF
  __int128 v52; // [rsp+140h] [rbp-308h] BYREF
  __int128 v53; // [rsp+150h] [rbp-2F8h] BYREF
  __int128 v54; // [rsp+160h] [rbp-2E8h] BYREF
  __int128 v55; // [rsp+170h] [rbp-2D8h] BYREF
  _BYTE v56[640]; // [rsp+180h] [rbp-2C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+448h] [rbp+0h]
  int v58; // [rsp+450h] [rbp+8h] BYREF
  _DWORD *v59; // [rsp+458h] [rbp+10h]
  unsigned int v60; // [rsp+460h] [rbp+18h] BYREF
  struct _TOKEN_VALUE *v61; // [rsp+468h] [rbp+20h] BYREF

  v59 = a2;
  v58 = 0;
  v60 = 0;
  v37[0] = a1;
  v37[1] = &v58;
  v37[2] = &v60;
  v38 = 1;
  CTpRequestMessage::CTpRequestMessage((CTpRequestMessage *)v56);
  v39 = &CTpArgumentSet::`vftable';
  v40 = 0LL;
  v41 = 0;
  v42 = 0LL;
  v43 = -1;
  v4 = (_QWORD *)(a1 + 72);
  v5 = *(_QWORD *)(a1 + 88);
  v6 = (_QWORD *)(a1 + 72);
  if ( *(_QWORD *)(a1 + 96) >= 8uLL )
    v6 = (_QWORD *)*v4;
  v7 = *(_QWORD *)(a1 + 88);
  if ( v5 > 4 )
    v7 = 4LL;
  v8 = _o__wcsnicmp(v6, L"ctrl", v7);
  try
  {
    if ( !v8 && (_DWORD)v5 == 4 )
    {
      v31 = CTpRequestMessage::PopulateControlSection((CTpRequestMessage *)v56, (struct CTpArgumentSet *)&v39);
      if ( v31 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x51,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
          (const char *)(unsigned int)v31,
          v33);
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 88);
      v10 = (_QWORD *)(a1 + 72);
      if ( *(_QWORD *)(a1 + 96) >= 8uLL )
        v10 = (_QWORD *)*v4;
      v11 = *(_QWORD *)(a1 + 88);
      if ( v9 > 2 )
        v11 = 2LL;
      if ( (unsigned int)_o__wcsnicmp(v10, L"os", v11) || (_DWORD)v9 != 2 )
      {
        v24 = *(_QWORD *)(a1 + 88);
        if ( *(_QWORD *)(a1 + 96) >= 8uLL )
          v4 = (_QWORD *)*v4;
        v25 = *(_QWORD *)(a1 + 88);
        if ( v24 > 2 )
          v25 = 2LL;
        if ( (unsigned int)_o__wcsnicmp(v4, L"hw", v25) || (_DWORD)v24 != 2 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x5E,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
            (const char *)0x87C51019LL,
            v33);
        v32 = CTpRequestMessage::PopulateHardwareSection((CTpRequestMessage *)v56, (struct CTpArgumentSet *)&v39);
        if ( v32 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x59,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
            (const char *)(unsigned int)v32,
            v33);
      }
      else
      {
        v12 = CTpRequestMessage::PopulateOsSection((CTpRequestMessage *)v56, (struct CTpArgumentSet *)&v39);
        if ( v12 < 0 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x55,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
            (const char *)(unsigned int)v12,
            v33);
      }
    }
    pwszToken = 0LL;
    v15 = (const wchar_t *)(a1 + 104);
    if ( *(_QWORD *)(a1 + 128) >= 8uLL )
      v15 = *(const wchar_t **)v15;
    v61 = 0LL;
    TokenByKey = CStringMap::FindTokenByKey((CStringMap *)&v40, v15, &v61, v13);
    v17 = (unsigned int)TokenByKey;
    if ( TokenByKey >= 0 )
    {
      if ( v61[1].pwszToken )
      {
        pwszToken = v61[1].pwszToken;
      }
      else
      {
        if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
          WPP_SF_(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            10LL,
            &WPP_f88155874a543437d03813f8da696d99_Traceguids,
            (unsigned int)TokenByKey);
        v17 = 2147943568LL;
      }
    }
    if ( (int)v17 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x63,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
        (const char *)v17,
        v33);
    *(_QWORD *)&v35 = pwszToken;
    v18 = -1LL;
    do
      ++v18;
    while ( pwszToken[v18] );
    *((_QWORD *)&v35 + 1) = v18;
    v19 = **(_QWORD **)(a1 + 136);
    v36 = v19;
    v20 = v58;
    v21 = v35;
    while ( !*(_BYTE *)(v19 + 25) )
    {
      v26 = (_QWORD *)(v19 + 32);
      v27 = *(_QWORD *)(a1 + 56);
      v28 = *(_DWORD *)(a1 + 64);
      *(_QWORD *)&v46 = &LocaleName;
      *((_QWORD *)&v46 + 1) = 0LL;
      v29 = v26[2];
      if ( v26[3] >= 8uLL )
        v26 = (_QWORD *)*v26;
      *(_QWORD *)&v47 = v26;
      *((_QWORD *)&v47 + 1) = v29;
      v44 = &LocaleName;
      v45 = 0LL;
      LOBYTE(v34) = 0;
      v48 = &LocaleName;
      v49 = 0LL;
      LOBYTE(v35) = 0;
      v50 = (unsigned __int64)&LocaleName;
      v51 = v46;
      v52 = v47;
      v53 = (unsigned __int64)&LocaleName;
      v54 = (unsigned __int64)&LocaleName;
      v55 = v21;
      v30 = Microsoft::Diagnostics::FieldComparator::CompareFieldsWithType(
              (unsigned int)&v55,
              (unsigned int)&v54,
              v35,
              (unsigned int)&v53,
              (__int64)&v52,
              (__int64)&v51,
              v34,
              (__int64)&v50,
              v28,
              v27);
      v20 = *(_DWORD *)Microsoft::Diagnostics::IFilterDef::EvaluateComparisonResult(&v61, v30, *(_QWORD *)(a1 + 56));
      v58 = v20;
      if ( v20 == 1 )
        break;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::wstring>>,std::_Iterator_base0>::operator++(&v36);
      v19 = v36;
    }
    *a2 = v20;
    v39 = &CTpArgumentSet::`vftable';
    CList<CStringMap::_TOKEN_VALUE>::Clear(&v40);
    CTpRequestMessage::~CTpRequestMessage((CTpRequestMessage *)v56);
  }
  catch ( ... )
  {
    v60 = wil::ResultFromCaughtException(v22);
    wil::details::in1diag3::Log_Hr(
      retaddr,
      (void *)0x7A,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\telemetryprotocolfilter.cpp",
      (const char *)v60);
    *v59 = 0;
    if ( v38 )
    {
      v38 = 0;
      lambda_c05bea509d08f6aa17c2fe703bf5aa71_::operator()(v37);
    }
    return v59;
  }
  if ( v38 )
  {
    v38 = 0;
    lambda_c05bea509d08f6aa17c2fe703bf5aa71_::operator()(v37);
  }
  return a2;
}
