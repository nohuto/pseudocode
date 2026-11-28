/*
 * XREFs of ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18002AF90
 * Callers:
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180022330 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180022E30 (-ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180023650 (-ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180026DC0 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180028B40 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18025D500 (-ParseFromBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstI.c)
 * Callees:
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800228F4 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?_from_value_loop@FilterType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18002B4F0 (-_from_value_loop@FilterType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18002BA20 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x18002CF70 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006E770 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x1800E9898 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168F40 (--3@YAXPEAX_K@Z.c)
 *     _o___std_exception_copy_0 @ 0x1801698E2 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ?_Xlen_string@std@@YAXXZ @ 0x1801777BC (-_Xlen_string@std@@YAXXZ.c)
 *     memcpy_0 @ 0x180347468 (memcpy_0.c)
 *     memmove_0 @ 0x180347474 (memmove_0.c)
 */

void __fastcall Microsoft::Diagnostics::IFilterDef::ParseFromBinary(__int64 a1, __int64 *a2, __m128i *a3)
{
  __int64 v6; // rcx
  int v7; // edi
  __int64 v8; // rax
  unsigned int i; // edx
  __int64 v10; // r8
  __int64 v11; // r10
  const wchar_t *v12; // rax
  __int64 v13; // r11
  __int64 v14; // rdx
  unsigned __int64 v15; // rax
  unsigned __int64 Unchecked; // rax
  __int64 *v17; // r9
  __m128i v18; // xmm0
  __int64 v19; // r14
  __int64 v20; // rcx
  int v21; // edi
  __int64 v22; // rax
  unsigned int j; // edx
  __int64 v24; // rdx
  __int64 v25; // rax
  unsigned __int64 v26; // rbx
  unsigned __int64 v27; // rax
  const void *v28; // r15
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rsi
  __int128 v31; // xmm0
  __int128 v32; // xmm1
  void *v33; // rcx
  unsigned __int64 v34; // rdx
  __int64 size_of; // rax
  void *v36; // rax
  size_t v37; // rbx
  __int64 v38; // rdi
  double v39; // xmm0_8
  unsigned __int64 v40; // rcx
  int v41; // [rsp+20h] [rbp-60h]
  __m128i v42; // [rsp+30h] [rbp-50h] BYREF
  _BYTE v43[16]; // [rsp+40h] [rbp-40h] BYREF
  __m256i pExceptionObject; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v42 = *a3;
  if ( (__int64 *)v42.m128i_i64[0] != a2 )
    __int2c();
  if ( !*((_DWORD *)a2 + 2) )
    goto LABEL_66;
  v6 = *a2;
  if ( *(_BYTE *)(*a2 + 4LL * v42.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_66;
  v7 = *(_DWORD *)(v6 + 4LL * v42.m128i_u32[2] + 8);
  v8 = v42.m128i_i32[2] + ((2 * (*(_DWORD *)(v6 + 4LL * v42.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v8 == v7 )
    goto LABEL_66;
  for ( i = *(_DWORD *)(v6 + 4 * v8); ; i = *(_DWORD *)(v6 + 4LL * i) )
  {
    v10 = i;
    if ( *(_BYTE *)(v6 + 4LL * i + 7) != 0xFD && (*(_DWORD *)(v6 + 4LL * i + 4) & 0xFFFFFF) == 2 )
      break;
LABEL_14:
    if ( i == v7 )
      goto LABEL_66;
  }
  v11 = 2LL;
  v12 = L"ty";
  v13 = v6 + 12 + 4LL * i - (_QWORD)L"ty";
  while ( 1 )
  {
    if ( *(const wchar_t *)((char *)v12 + v13) < *v12 || *(const wchar_t *)((char *)v12 + v13) > *v12 )
      goto LABEL_14;
    if ( v11 == 1 )
      break;
    --v11;
    ++v12;
  }
  if ( !i )
LABEL_66:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x514,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v41);
  v14 = *a2 + 4LL * i;
  if ( *(unsigned __int8 *)(v14 + 7) == 246 )
  {
    v15 = (2 * (*(_DWORD *)(v14 + 4) & 0xFFFFFFuLL) + 15) >> 2;
    switch ( *(_DWORD *)(v14 + 8) )
    {
      case 1:
        Unchecked = *(unsigned __int8 *)(v14 + 4 * v15);
        break;
      case 2:
        Unchecked = *(unsigned __int16 *)(v14 + 4 * v15);
        break;
      case 4:
        Unchecked = *(unsigned int *)(v14 + 4 * v15);
        break;
      case 8:
        Unchecked = *(_QWORD *)(v14 + 4 * v15);
        break;
      default:
        Unchecked = 0LL;
        break;
    }
    goto LABEL_23;
  }
  if ( *(unsigned __int8 *)(v14 + 7) == 247 )
  {
    Unchecked = JsonImplementType<__int64>::GetUnchecked(v14);
    if ( Unchecked < 0x8000000000000000uLL )
      goto LABEL_23;
LABEL_39:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x51C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v41);
  }
  if ( *(unsigned __int8 *)(v14 + 7) != 248 )
    goto LABEL_39;
  v39 = JsonImplementType<double>::GetUnchecked(v14, v14, v10, a2);
  if ( v39 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart
    || v39 >= 1.844674407370955e19 )
  {
    goto LABEL_39;
  }
  v40 = 0LL;
  if ( v39 >= 9.223372036854776e18 )
  {
    v39 = v39 - 9.223372036854776e18;
    if ( v39 < 9.223372036854776e18 )
      v40 = 0x8000000000000000uLL;
  }
  Unchecked = v40 + (unsigned int)(int)v39;
LABEL_23:
  if ( Unchecked >= 0x10000 )
    goto LABEL_39;
  v42 = *(__m128i *)Microsoft::Diagnostics::FilterType::_from_value_loop(v43, (unsigned __int16)Unchecked, 0LL);
  if ( (unsigned __int8)_mm_cvtsi128_si32(v42) )
  {
    LOBYTE(v41) = 1;
    HIWORD(v41) = word_180391F18[v42.m128i_i64[1]];
  }
  else
  {
    LOBYTE(v41) = 0;
    HIWORD(v41) = 0;
  }
  if ( !(_BYTE)v41 )
  {
    v42.m128i_i8[8] = 1;
    pExceptionObject.m256i_i64[0] = (__int64)&std::exception::`vftable';
    v42.m128i_i64[0] = (__int64)"FilterType::_from_integral: invalid argument";
    *(_OWORD *)&pExceptionObject.m256i_u64[1] = 0LL;
    o___std_exception_copy_0(&v42, &pExceptionObject.m256i_u64[1]);
    pExceptionObject.m256i_i64[0] = (__int64)&std::logic_error::`vftable';
    throw (std::runtime_error *)&pExceptionObject;
  }
  v18 = *a3;
  *(_WORD *)(a1 + 16) = HIWORD(v41);
  v19 = a1 + 24;
  v42 = v18;
  if ( (__int64 *)v18.m128i_i64[0] != v17 )
    __int2c();
  if ( !*((_DWORD *)v17 + 2) )
    goto LABEL_60;
  v20 = *v17;
  if ( *(_BYTE *)(*v17 + 4LL * v42.m128i_u32[2] + 7) < 0xFEu )
    goto LABEL_60;
  v21 = *(_DWORD *)(v20 + 4LL * v42.m128i_u32[2] + 8);
  v22 = v42.m128i_i32[2] + ((2 * (*(_DWORD *)(v20 + 4LL * v42.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
  if ( (_DWORD)v22 == v21 )
    goto LABEL_60;
  for ( j = *(_DWORD *)(v20 + 4 * v22);
        *(_BYTE *)(v20 + 4LL * j + 7) == 0xFD
     || (*(_DWORD *)(v20 + 4LL * j + 4) & 0xFFFFFF) != 1
     || *(_WORD *)(v20 + 12 + 4LL * j) < aN[0]
     || *(_WORD *)(v20 + 12 + 4LL * j) > aN[0];
        j = *(_DWORD *)(v20 + 4LL * j) )
  {
    if ( j == v21 )
      goto LABEL_60;
  }
  if ( !j )
LABEL_60:
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3D9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v41);
  v24 = *v17 + 4LL * j;
  if ( *(_BYTE *)(v24 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E3,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v41);
  v25 = *(_DWORD *)(v24 + 4) & 0xFFFFFFLL;
  v26 = (unsigned __int64)*(unsigned int *)(v24 + 8) >> 1;
  pExceptionObject.m256i_i64[0] = 0LL;
  pExceptionObject.m256i_i64[3] = 7LL;
  v27 = (unsigned __int64)(2 * v25 + 15) >> 2;
  v28 = (const void *)(v24 + 4 * v27);
  if ( v26 > 7 )
  {
    if ( v26 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    v30 = v26 | 7;
    if ( (v26 | 7) < 0xA )
      v30 = 10LL;
    size_of = std::_Get_size_of_n<2>(v30 + 1);
    v36 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    pExceptionObject.m256i_i64[2] = v26;
    v37 = 2 * v26;
    pExceptionObject.m256i_i64[3] = v30;
    v38 = (__int64)v36;
    memcpy_0(v36, v28, v37);
    *(_WORD *)(v38 + v37) = 0;
    pExceptionObject.m256i_i64[0] = v38;
  }
  else
  {
    pExceptionObject.m256i_i64[2] = v26;
    v29 = v26;
    memmove_0(&pExceptionObject, (const void *)(v24 + 4 * v27), v29 * 2);
    pExceptionObject.m256i_i16[v29] = 0;
    v30 = pExceptionObject.m256i_u64[3];
  }
  if ( (__m256i *)v19 != &pExceptionObject )
  {
    std::wstring::_Tidy_deallocate(v19);
    v31 = *(_OWORD *)pExceptionObject.m256i_i8;
    v30 = 7LL;
    pExceptionObject.m256i_i16[0] = 0;
    v32 = *(_OWORD *)&pExceptionObject.m256i_u64[2];
    *(_OWORD *)v19 = v31;
    *(_OWORD *)(v19 + 16) = v32;
  }
  if ( v30 >= 8 )
  {
    v33 = (void *)pExceptionObject.m256i_i64[0];
    v34 = 2 * v30 + 2;
    if ( v34 >= 0x1000 )
    {
      v33 = *(void **)(pExceptionObject.m256i_i64[0] - 8);
      v34 = 2 * v30 + 41;
      if ( (unsigned __int64)(pExceptionObject.m256i_i64[0] - (_QWORD)v33 - 8) > 0x1F )
      {
        _o__invalid_parameter_noinfo_noreturn(v33, v34);
        __debugbreak();
        goto LABEL_60;
      }
    }
    operator delete(v33, v34);
  }
}
