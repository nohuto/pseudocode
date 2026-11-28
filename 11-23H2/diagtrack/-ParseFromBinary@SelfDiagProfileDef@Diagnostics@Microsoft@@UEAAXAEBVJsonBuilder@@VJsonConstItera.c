/*
 * XREFs of ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180228620
 * Callers:
 *     <none>
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180023DE0 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18002642C (ConvertToJsonUInt_unsigned_long_.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180031AB0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x180031BB4 (ConvertToJsonUInt_unsigned_char_.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x180094DD0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800B14F0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800B20F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x1802260AC (-AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180228530 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
 */

__int64 __fastcall Microsoft::Diagnostics::SelfDiagProfileDef::ParseFromBinary(
        Microsoft::Diagnostics::SelfDiagProfileDef *a1,
        __int64 *a2,
        __m128i *a3)
{
  __m128i v3; // xmm0
  __int64 *v7; // rsi
  __int64 *v8; // r15
  unsigned int i; // edi
  __int64 result; // rax
  GUID v11; // xmm7
  char v12; // r13
  bool Unchecked; // r12
  unsigned int j; // r14d
  __int64 v15; // rbx
  __int64 v16; // rcx
  __m128i v17; // xmm6
  __int128 v18; // xmm0
  GUID *v19; // rax
  char v20; // al
  __int64 v21; // r8
  __int64 v22; // r9
  char v23; // al
  char v24; // al
  int v25; // [rsp+28h] [rbp-E0h]
  char v26[8]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v27[3]; // [rsp+40h] [rbp-C8h] BYREF
  __m128i v28; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v29; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v30; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v31; // [rsp+80h] [rbp-88h]
  unsigned __int64 v32; // [rsp+88h] [rbp-80h] BYREF
  JsonBuilder *v33; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v34; // [rsp+98h] [rbp-70h]
  __m128i v35; // [rsp+A8h] [rbp-60h] BYREF
  Microsoft::Diagnostics::SelfDiagProfileDef *v36; // [rsp+B8h] [rbp-50h]
  _BYTE v37[8]; // [rsp+C0h] [rbp-48h] BYREF
  int v38; // [rsp+C8h] [rbp-40h]
  _BYTE v39[8]; // [rsp+D0h] [rbp-38h] BYREF
  int v40; // [rsp+D8h] [rbp-30h]
  __int128 v41; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v42; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v3 = *a3;
  v36 = a1;
  v35 = v3;
  Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary((__int64)a1, a2, &v35);
  v28.m128i_i64[0] = (__int64)L"sdl";
  v28.m128i_i64[1] = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v30, (__int64)a3, &v28);
  if ( !v31 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xFF,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL,
      v25);
  if ( !ConvertToJsonUInt_unsigned_long_(*v30 + 4LL * v31, (_DWORD *)a1 + 16) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x100,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL,
      v25);
  v28.m128i_i64[0] = (__int64)L"sdp";
  v28.m128i_i64[1] = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v30, (__int64)a3, &v28);
  if ( !v31 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x104,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL,
      v25);
  v7 = v30;
  if ( *(_BYTE *)(*v30 + 4LL * v31 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x105,
      (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL,
      v25);
  JsonBuilder::cbegin(v30, (__int64)&v33, (__int64)&v30);
  v8 = (__int64 *)v33;
  for ( i = v34; ; v34 = i )
  {
    result = JsonBuilder::cend(v7, (__int64)v37, (__int64)&v30);
    if ( i == v38 )
      break;
    if ( *(_BYTE *)(*v8 + 4LL * i + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x108,
        (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
        (const char *)0x87C52502LL,
        v25);
    v11 = GUID_NULL;
    v32 = 0LL;
    v12 = 0;
    v26[0] = 0;
    Unchecked = 0;
    JsonBuilder::cbegin(v8, (__int64)&v28, (__int64)&v33);
    JsonBuilder::cend(v8, (__int64)v39, (__int64)&v33);
    for ( j = v28.m128i_u32[2]; j != v40; v28.m128i_i32[2] = j )
    {
      v29 = *(__m128i *)&off_18037F170;
      v15 = *(_QWORD *)v28.m128i_i64[0] + 4LL * j;
      v16 = *(_DWORD *)(v15 + 4) & 0xFFFFFF;
      v35.m128i_i64[0] = v15 + 12;
      v35.m128i_i64[1] = v16;
      v17 = v35;
      *(__m128i *)&v27[1] = v35;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v27[1], v29.m128i_i64) )
      {
        v29 = v17;
        *(_OWORD *)&v27[1] = *(_OWORD *)&off_18037F190;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v29.m128i_i64, &v27[1]) )
        {
          v29 = v17;
          *(_OWORD *)&v27[1] = *(_OWORD *)&off_18037F1A0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v29.m128i_i64, &v27[1]) )
          {
            v29 = v17;
            *(_OWORD *)&v27[1] = *(_OWORD *)&off_18037F1B0;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v29.m128i_i64, &v27[1]) )
            {
              v29 = v17;
              *(_OWORD *)&v27[1] = *(_OWORD *)&off_18037F1C0;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v29.m128i_i64, &v27[1]) )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x12A,
                  (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x87C52500LL,
                  v25);
              if ( *(_BYTE *)(v15 + 7) == 0xF9 )
              {
                Unchecked = JsonImplementType<bool>::GetUnchecked(v15);
                v24 = 0;
              }
              else
              {
                Unchecked = 0;
                v24 = 1;
              }
              if ( v24 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x126,
                  (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x87C52502LL,
                  v25);
            }
            else if ( !ConvertToJsonUInt_unsigned_char_(v15, v26) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x122,
                (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                (const char *)0x87C52502LL,
                v25);
            }
          }
          else
          {
            if ( *(_BYTE *)(v15 + 7) == 0xF9 )
            {
              v12 = JsonImplementType<bool>::GetUnchecked(v15);
              v23 = 0;
            }
            else
            {
              v12 = 0;
              v23 = 1;
            }
            if ( v23 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x11E,
                (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                (const char *)0x87C52502LL,
                v25);
          }
        }
        else if ( !JsonImplementType<unsigned __int64>::ConvertTo(v15, &v32, v21, v22) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x11A,
            (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
            (const char *)0x87C52502LL,
            v25);
        }
      }
      else
      {
        if ( *(_BYTE *)(v15 + 7) == 0xFB )
        {
          if ( *(_DWORD *)(v15 + 8) == 16 )
          {
            v18 = *(_OWORD *)JsonValue::Data((JsonValue *)v15, 0LL);
            v19 = (GUID *)&v41;
            v41 = v18;
          }
          else
          {
            v19 = (GUID *)&v42;
            v42 = 0LL;
          }
          v11 = *v19;
          v20 = 0;
        }
        else
        {
          v11 = 0LL;
          v20 = 1;
        }
        if ( v20 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x116,
            (int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
            (const char *)0x87C52502LL,
            v25);
      }
      j = JsonBuilder::NextIndex((JsonBuilder *)v28.m128i_i64[0], j);
    }
    *(GUID *)&v27[1] = v11;
    Microsoft::Diagnostics::SelfDiagProfileDef::AddProvider(v36, (struct _GUID *)&v27[1], v32, v12, v26[0], Unchecked);
    i = JsonBuilder::NextIndex((JsonBuilder *)v8, i);
  }
  return result;
}
