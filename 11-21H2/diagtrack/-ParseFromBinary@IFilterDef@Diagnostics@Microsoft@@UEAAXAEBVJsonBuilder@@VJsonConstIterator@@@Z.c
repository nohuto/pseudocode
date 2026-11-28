/*
 * XREFs of ?ParseFromBinary@IFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18003B7B0
 * Callers:
 *     ?ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180039810 (-ParseFromBinary@SinglePropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConst.c)
 *     ?ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18003A550 (-ParseFromBinary@RegistryKeyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIte.c)
 *     ?ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180083250 (-ParseFromBinary@DualPropertyFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIt.c)
 *     ?ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E3360 (-ParseFromBinary@ScriptFilter@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800E3670 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 *     ?ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180137A90 (-ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseFromBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180248CD0 (-ParseFromBinary@ServiceStatusFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstI.c)
 * Callees:
 *     ?_from_value_loop@FilterType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@G_K@Z @ 0x18003BD10 (-_from_value_loop@FilterType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@G_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003D860 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180068970 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z @ 0x1800E43D0 (-GetUnchecked@-$JsonImplementType@_J@@SA_JAEBVJsonValue@@@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@N@@SANAEBVJsonValue@@@Z @ 0x180135F14 (-GetUnchecked@-$JsonImplementType@N@@SANAEBVJsonValue@@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     _o___std_exception_copy_0 @ 0x18017A0E2 (_o___std_exception_copy_0.c)
 *     _CxxThrowException_0 @ 0x18017A2C8 (_CxxThrowException_0.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

void __fastcall Microsoft::Diagnostics::IFilterDef::ParseFromBinary(__int64 a1, __int64 a2, __m128i *a3)
{
  __m128i *v3; // r12
  __int64 *v4; // r9
  __int64 v6; // rcx
  int v7; // esi
  __int64 v8; // rax
  unsigned int i; // edx
  int v10; // r14d
  int v11; // r11d
  __int64 v12; // r10
  __int64 v13; // rdi
  const wchar_t *j; // rax
  __int64 v15; // rcx
  unsigned __int64 v16; // rdx
  unsigned __int64 Unchecked; // rax
  __int64 *v18; // r9
  int v19; // r10d
  __m128i v20; // xmm0
  __int64 v21; // r14
  __int64 v22; // rcx
  int v23; // esi
  __int64 v24; // rax
  unsigned int k; // edx
  char v26; // bl
  int v27; // r10d
  __int64 v28; // rdx
  unsigned __int64 v29; // rbx
  unsigned __int64 v30; // rax
  const void *v31; // r15
  unsigned __int64 v32; // rbx
  __int64 v33; // rcx
  unsigned __int64 v34; // rsi
  char *v35; // rdi
  __int128 v36; // xmm0
  __int128 v37; // xmm1
  unsigned __int64 v38; // rdx
  char *v39; // rax
  __int64 size_of; // rax
  char *v41; // rax
  size_t v42; // rbx
  double v43; // xmm0_8
  unsigned __int64 v44; // rcx
  int v45; // [rsp+20h] [rbp-60h]
  __m128i v46; // [rsp+30h] [rbp-50h] BYREF
  char v47[16]; // [rsp+40h] [rbp-40h] BYREF
  __m256i pExceptionObject; // [rsp+50h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+28h]

  v3 = a3;
  v4 = (__int64 *)a2;
  v46 = *a3;
  if ( v46.m128i_i64[0] != a2 )
    goto LABEL_61;
  while ( 1 )
  {
    if ( !*(_DWORD *)(a2 + 8) )
      goto LABEL_37;
    v6 = *v4;
    if ( *(_BYTE *)(*v4 + 4LL * v46.m128i_u32[2] + 7) < 0xFEu )
      goto LABEL_37;
    v7 = *(_DWORD *)(v6 + 4LL * v46.m128i_u32[2] + 8);
    v8 = v46.m128i_i32[2] + ((2 * (*(_DWORD *)(v6 + 4LL * v46.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v8 == v7 )
      goto LABEL_37;
    for ( i = *(_DWORD *)(v6 + 4 * v8); ; i = *(_DWORD *)(v6 + 4LL * i) )
    {
      v10 = *(unsigned __int8 *)(v6 + 4LL * i + 7);
      if ( (_BYTE)v10 != 0xFD )
      {
        v11 = *(_DWORD *)(v6 + 4LL * i + 4);
        if ( (v11 & 0xFFFFFF) == 2 )
          break;
      }
LABEL_13:
      if ( i == v7 )
        goto LABEL_37;
    }
    v12 = 2LL;
    v13 = v6 + 12 + 4LL * i - (_QWORD)L"ty";
    for ( j = L"ty"; ; ++j )
    {
      if ( *(const wchar_t *)((char *)j + v13) < *j || *(const wchar_t *)((char *)j + v13) > *j )
        goto LABEL_13;
      if ( v12 == 1 )
        break;
      --v12;
    }
    if ( !i )
LABEL_37:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x39C,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v45);
    v15 = v6 + 4LL * i;
    if ( v10 == 246 )
    {
      v16 = (2 * (unsigned __int64)(v11 & 0xFFFFFF) + 15) >> 2;
      switch ( *(_DWORD *)(v15 + 8) )
      {
        case 1:
          Unchecked = *(unsigned __int8 *)(v15 + 4 * v16);
          break;
        case 2:
          Unchecked = *(unsigned __int16 *)(v15 + 4 * v16);
          break;
        case 4:
          Unchecked = *(unsigned int *)(v15 + 4 * v16);
          break;
        default:
          Unchecked = *(_DWORD *)(v15 + 8) == 8 ? *(_QWORD *)(v15 + 4 * v16) : 0LL;
          break;
      }
    }
    else if ( v10 == 247 )
    {
      Unchecked = JsonImplementType<__int64>::GetUnchecked(v15);
      if ( Unchecked >= 0x8000000000000000uLL )
        goto LABEL_49;
    }
    else
    {
      if ( v10 != 248
        || (v43 = JsonImplementType<double>::GetUnchecked(v15),
            v43 < *(double *)&`Microsoft::Diagnostics::FileWrapStream::SetSize'::`2'::zeroDisplacement.QuadPart)
        || v43 >= 1.844674407370955e19 )
      {
LABEL_49:
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3A4,
          (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v45);
      }
      v44 = 0LL;
      if ( v43 >= 9.223372036854776e18 )
      {
        v43 = v43 - 9.223372036854776e18;
        if ( v43 < 9.223372036854776e18 )
          v44 = 0x8000000000000000uLL;
      }
      Unchecked = v44 + (unsigned int)(int)v43;
    }
    if ( Unchecked >= 0x10000 )
      goto LABEL_49;
    v46 = *(__m128i *)Microsoft::Diagnostics::FilterType::_from_value_loop(v47, (unsigned __int16)Unchecked, 0LL);
    if ( (unsigned __int8)_mm_cvtsi128_si32(v46) )
    {
      LOBYTE(v45) = 1;
      HIWORD(v45) = word_180351908[v46.m128i_i64[1]];
    }
    else
    {
      LOBYTE(v45) = v19;
      HIWORD(v45) = v19;
    }
    if ( !(_BYTE)v45 )
    {
      v46.m128i_i8[8] = 1;
      pExceptionObject.m256i_i64[0] = (__int64)&std::exception::`vftable';
      v46.m128i_i64[0] = (__int64)"FilterType::_from_integral: invalid argument";
      *(_OWORD *)&pExceptionObject.m256i_u64[1] = 0LL;
      o___std_exception_copy_0(&v46, &pExceptionObject.m256i_u64[1]);
      pExceptionObject.m256i_i64[0] = (__int64)&std::logic_error::`vftable';
      throw (std::runtime_error *)&pExceptionObject;
    }
    v20 = *v3;
    v21 = a1 + 24;
    *(_WORD *)(a1 + 16) = HIWORD(v45);
    v46 = v20;
    if ( (__int64 *)v20.m128i_i64[0] != v18 )
      __int2c();
    if ( *((_DWORD *)v18 + 2) == v19 )
      goto LABEL_48;
    v22 = *v18;
    if ( *(_BYTE *)(*v18 + 4LL * v46.m128i_u32[2] + 7) < 0xFEu )
      goto LABEL_48;
    v23 = *(_DWORD *)(v22 + 4LL * v46.m128i_u32[2] + 8);
    v24 = v46.m128i_i32[2] + ((2 * (*(_DWORD *)(v22 + 4LL * v46.m128i_u32[2] + 4) & 0xFFFFFFu) + 15) >> 2);
    if ( (_DWORD)v24 == v23 )
      goto LABEL_48;
    for ( k = *(_DWORD *)(v22 + 4 * v24); ; k = *(_DWORD *)(v22 + 4LL * k) )
    {
      v26 = *(_BYTE *)(v22 + 4LL * k + 7);
      if ( v26 != -3 )
      {
        v27 = *(_DWORD *)(v22 + 4LL * k + 4);
        if ( (v27 & 0xFFFFFF) == 1 && *(_WORD *)(v22 + 12 + 4LL * k) >= aN[0] && *(_WORD *)(v22 + 12 + 4LL * k) <= aN[0] )
          break;
      }
      if ( k == v23 )
        goto LABEL_48;
    }
    v3 = 0LL;
    if ( !k )
LABEL_48:
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x33F,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52501LL,
        v45);
    v28 = v22 + 4LL * k;
    if ( v26 != -11 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x349,
        (unsigned int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
        (const char *)0x87C52502LL,
        v45);
    a1 = 7LL;
    v29 = (unsigned __int64)*(unsigned int *)(v28 + 8) >> 1;
    pExceptionObject.m256i_i64[3] = 7LL;
    pExceptionObject.m256i_i16[0] = 0;
    v30 = (2 * (unsigned __int64)(v27 & 0xFFFFFF) + 15) >> 2;
    v31 = (const void *)(v28 + 4 * v30);
    if ( v29 > 7 )
    {
      v34 = v29 | 7;
      if ( (v29 | 7) < 0xA )
        v34 = 10LL;
      size_of = std::_Get_size_of_n<2>(v34 + 1);
      v41 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      pExceptionObject.m256i_i64[2] = v29;
      v42 = 2 * v29;
      pExceptionObject.m256i_i64[3] = v34;
      v35 = v41;
      memcpy_0(v41, v31, v42);
      *(_WORD *)&v35[v42] = 0;
      pExceptionObject.m256i_i64[0] = (__int64)v35;
    }
    else
    {
      pExceptionObject.m256i_i64[2] = v29;
      v32 = v29;
      memmove_0(&pExceptionObject, (const void *)(v28 + 4 * v30), v32 * 2);
      pExceptionObject.m256i_i16[v32] = 0;
      v34 = pExceptionObject.m256i_u64[3];
      v35 = (char *)pExceptionObject.m256i_i64[0];
    }
    if ( (__m256i *)v21 != &pExceptionObject )
    {
      std::wstring::_Tidy_deallocate(v21);
      v36 = *(_OWORD *)pExceptionObject.m256i_i8;
      pExceptionObject.m256i_i16[0] = 0;
      v34 = 7LL;
      v37 = *(_OWORD *)&pExceptionObject.m256i_u64[2];
      v35 = (char *)pExceptionObject.m256i_i64[0];
      *(_OWORD *)v21 = v36;
      *(_OWORD *)(v21 + 16) = v37;
    }
    if ( v34 < 8 )
      break;
    v38 = 2 * v34 + 2;
    v39 = v35;
    if ( v38 < 0x1000
      || (v35 = (char *)*((_QWORD *)v35 - 1), v38 = 2 * v34 + 41, (unsigned __int64)(v39 - v35 - 8) <= 0x1F) )
    {
      operator delete(v35, v38);
      return;
    }
    _o__invalid_parameter_noinfo_noreturn(v33, v38);
    __debugbreak();
LABEL_61:
    __int2c();
  }
}
