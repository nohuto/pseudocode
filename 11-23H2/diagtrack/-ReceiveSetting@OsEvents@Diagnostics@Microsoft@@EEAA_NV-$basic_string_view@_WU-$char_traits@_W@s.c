/*
 * XREFs of ?ReceiveSetting@OsEvents@Diagnostics@Microsoft@@EEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1800E8E70
 * Callers:
 *     <none>
 * Callees:
 *     ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800A19E0 (--$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

char __fastcall Microsoft::Diagnostics::OsEvents::ReceiveSetting(
        __int64 a1,
        __m128i *a2,
        __int64 a3,
        __m128i *a4,
        __m128i *a5)
{
  char v5; // bl
  __int64 v9; // rcx
  unsigned __int64 v10; // xmm0_8
  __int64 v11; // r8
  __int64 v12; // r15
  __int64 v13; // r8
  __int64 v14; // rcx
  unsigned __int64 v15; // xmm0_8
  __int64 v16; // rcx
  unsigned __int64 v17; // xmm0_8
  __int64 v18; // r8
  __int64 v19; // rcx
  unsigned __int64 v20; // xmm0_8
  __m128i v22; // xmm1
  __m128i v23; // xmm1
  __m128i v24; // xmm1
  __m128i v25; // xmm1
  __m128i v26; // xmm1
  __m128i v27; // xmm1
  __m128i v28; // xmm1
  __m128i v29; // [rsp+20h] [rbp-20h] BYREF
  __m128i v30; // [rsp+30h] [rbp-10h] BYREF
  __int64 v31; // [rsp+78h] [rbp+38h]
  __int16 v32; // [rsp+78h] [rbp+38h]
  __int16 v33; // [rsp+78h] [rbp+38h]

  v5 = 0;
  v9 = a2->m128i_i64[0];
  v10 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v11 = 27LL;
  v29 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingsKey;
  if ( v10 <= 0x1B )
    v11 = v10;
  if ( !(unsigned int)_o__wcsnicmp(v9, Microsoft::Diagnostics::OsEvents::k_AISSettingsKey, v11)
    && (_DWORD)v10 == v29.m128i_i32[2] )
  {
    v22 = *a4;
    v29 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingFlags;
    v30 = v22;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v30.m128i_i64, v29.m128i_i64) )
    {
      v23 = *a4;
      v30 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingDPFlags;
      v29 = v23;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v29.m128i_i64, v30.m128i_i64) )
      {
        v24 = *a4;
        v30 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingPeriodInS;
        v29 = v24;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v29.m128i_i64, v30.m128i_i64) )
        {
          v25 = *a4;
          v30 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_AISSettingBitPeriodInS;
          v29 = v25;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v29.m128i_i64, v30.m128i_i64) )
            return v5;
          *(_BYTE *)(a1 + 52) = 1;
          v30 = *a5;
          *(_DWORD *)(a1 + 48) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v30);
        }
        else
        {
          *(_BYTE *)(a1 + 44) = 1;
          v30 = *a5;
          *(_DWORD *)(a1 + 40) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v30);
        }
      }
      else
      {
        *(_BYTE *)(a1 + 36) = 1;
        v30 = *a5;
        *(_DWORD *)(a1 + 32) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v30);
      }
    }
    else
    {
      *(_BYTE *)(a1 + 28) = 1;
      v30 = *a5;
      *(_DWORD *)(a1 + 24) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v30);
    }
    return 1;
  }
  v12 = 17LL;
  v13 = 17LL;
  v14 = a2->m128i_i64[0];
  v15 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v30 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_powerBugcheckSettingsKey;
  if ( v15 <= 0x11 )
    v13 = v15;
  if ( !(unsigned int)_o__wcsnicmp(v14, Microsoft::Diagnostics::OsEvents::k_powerBugcheckSettingsKey, v13)
    && (_DWORD)v15 == v30.m128i_i32[2] )
  {
    v26 = *a4;
    v30 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_sleepReliabilityDiagSettingEnabled;
    v29 = v26;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v29.m128i_i64, v30.m128i_i64) )
      return v5;
    v30 = *a5;
    HIBYTE(v32) = 1;
    LOBYTE(v32) = (unsigned int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v30) != 0;
    *(_WORD *)(a1 + 56) = v32;
    return 1;
  }
  v16 = a2->m128i_i64[0];
  v17 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v30 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_powerLiveDumpSettingsKey;
  if ( v17 <= 0x11 )
    v12 = v17;
  if ( !(unsigned int)_o__wcsnicmp(v16, Microsoft::Diagnostics::OsEvents::k_powerLiveDumpSettingsKey, v12)
    && (_DWORD)v17 == v30.m128i_i32[2] )
  {
    v27 = *a4;
    v30 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_sleepReliabilityDiagSettingEnabled;
    v29 = v27;
    if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v29.m128i_i64, v30.m128i_i64) )
      return v5;
    v30 = *a5;
    LODWORD(v31) = Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v30);
    BYTE4(v31) = 1;
    *(_QWORD *)(a1 + 60) = v31;
    return 1;
  }
  v18 = 24LL;
  v19 = a2->m128i_i64[0];
  v20 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  v30 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_sleepReliabilityDiagSettingsKey;
  if ( v20 <= 0x18 )
    v18 = v20;
  if ( !(unsigned int)_o__wcsnicmp(v19, Microsoft::Diagnostics::OsEvents::k_sleepReliabilityDiagSettingsKey, v18)
    && (_DWORD)v20 == v30.m128i_i32[2] )
  {
    v28 = *a4;
    v30 = *(__m128i *)&Microsoft::Diagnostics::OsEvents::k_sleepReliabilityDiagSettingEnabled;
    v29 = v28;
    if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v29.m128i_i64, v30.m128i_i64) )
    {
      v30 = *a5;
      HIBYTE(v33) = 1;
      LOBYTE(v33) = (unsigned int)Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(&v30) != 0;
      *(_WORD *)(a1 + 68) = v33;
      return 1;
    }
  }
  return v5;
}
