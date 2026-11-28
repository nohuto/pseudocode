/*
 * XREFs of ?ParseFromBinary@SelfDiagProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18021D870
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1800B4450 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ConvertToJsonUInt_unsigned_char_ @ 0x1800B4554 (ConvertToJsonUInt_unsigned_char_.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x1800B4AB8 (ConvertToJsonUInt_unsigned_long_.c)
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800E3BA0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800F43F0 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800FF690 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x180104B50 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetUnchecked@?$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z @ 0x180127E50 (-GetUnchecked@-$JsonImplementType@_N@@SA_NAEBVJsonValue@@@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ?AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z @ 0x18021B52C (-AddProvider@SelfDiagProfileDef@Diagnostics@Microsoft@@QEAAXU_GUID@@_K_NE2@Z.c)
 *     ?ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18021D780 (-ParseFromBinary@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterato.c)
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
  char v21; // al
  char v22; // al
  int v23; // [rsp+28h] [rbp-E0h]
  char v24[8]; // [rsp+38h] [rbp-D0h] BYREF
  _QWORD v25[3]; // [rsp+40h] [rbp-C8h] BYREF
  __m128i v26; // [rsp+58h] [rbp-B0h] BYREF
  __m128i v27; // [rsp+68h] [rbp-A0h] BYREF
  __int64 *v28; // [rsp+78h] [rbp-90h] BYREF
  unsigned int v29; // [rsp+80h] [rbp-88h]
  unsigned __int64 v30; // [rsp+88h] [rbp-80h] BYREF
  JsonBuilder *v31; // [rsp+90h] [rbp-78h] BYREF
  unsigned int v32; // [rsp+98h] [rbp-70h]
  __m128i v33; // [rsp+A8h] [rbp-60h] BYREF
  Microsoft::Diagnostics::SelfDiagProfileDef *v34; // [rsp+B8h] [rbp-50h]
  _BYTE v35[8]; // [rsp+C0h] [rbp-48h] BYREF
  int v36; // [rsp+C8h] [rbp-40h]
  _BYTE v37[8]; // [rsp+D0h] [rbp-38h] BYREF
  int v38; // [rsp+D8h] [rbp-30h]
  __int128 v39; // [rsp+E0h] [rbp-28h] BYREF
  __int128 v40; // [rsp+F0h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v3 = *a3;
  v34 = a1;
  v33 = v3;
  Microsoft::Diagnostics::ITraceProfileDef::ParseFromBinary((__int64)a1, a2, &v33);
  v26.m128i_i64[0] = (__int64)L"sdl";
  v26.m128i_i64[1] = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v28, (__int64)a3, &v26);
  if ( !v29 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xFF,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL,
      v23);
  if ( !ConvertToJsonUInt_unsigned_long_(*v28 + 4LL * v29, (_DWORD *)a1 + 16) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x100,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL,
      v23);
  v26.m128i_i64[0] = (__int64)L"sdp";
  v26.m128i_i64[1] = 3LL;
  JsonBuilder::find<>(a2, (__int64)&v28, (__int64)a3, &v26);
  if ( !v29 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x104,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52501LL,
      v23);
  v7 = v28;
  if ( *(_BYTE *)(*v28 + 4LL * v29 + 7) != 0xFE )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x105,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
      (const char *)0x87C52502LL,
      v23);
  JsonBuilder::cbegin(v28, (__int64)&v31, (__int64)&v28);
  v8 = (__int64 *)v31;
  for ( i = v32; ; v32 = i )
  {
    result = JsonBuilder::cend(v7, (__int64)v35, (__int64)&v28);
    if ( i == v36 )
      break;
    if ( *(_BYTE *)(*v8 + 4LL * i + 7) != 0xFF )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x108,
        (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
        (const char *)0x87C52502LL,
        v23);
    v11 = GUID_NULL;
    v30 = 0LL;
    v12 = 0;
    v24[0] = 0;
    Unchecked = 0;
    JsonBuilder::cbegin(v8, (__int64)&v26, (__int64)&v31);
    JsonBuilder::cend(v8, (__int64)v37, (__int64)&v31);
    for ( j = v26.m128i_u32[2]; j != v38; v26.m128i_i32[2] = j )
    {
      v27 = *(__m128i *)&off_1803414C0;
      v15 = *(_QWORD *)v26.m128i_i64[0] + 4LL * j;
      v16 = *(_DWORD *)(v15 + 4) & 0xFFFFFF;
      v33.m128i_i64[0] = v15 + 12;
      v33.m128i_i64[1] = v16;
      v17 = v33;
      *(__m128i *)&v25[1] = v33;
      if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(&v25[1], v27.m128i_i64) )
      {
        v27 = v17;
        *(_OWORD *)&v25[1] = *(_OWORD *)&off_1803414D0;
        if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v27.m128i_i64, &v25[1]) )
        {
          v27 = v17;
          *(_OWORD *)&v25[1] = *(_OWORD *)&off_1803414E0;
          if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v27.m128i_i64, &v25[1]) )
          {
            v27 = v17;
            *(_OWORD *)&v25[1] = *(_OWORD *)&off_1803414F0;
            if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v27.m128i_i64, &v25[1]) )
            {
              v27 = v17;
              *(_OWORD *)&v25[1] = *(_OWORD *)&off_180341500;
              if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v27.m128i_i64, &v25[1]) )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x12A,
                  (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x87C52500LL,
                  v23);
              if ( *(_BYTE *)(v15 + 7) == 0xF9 )
              {
                Unchecked = JsonImplementType<bool>::GetUnchecked(v15);
                v22 = 0;
              }
              else
              {
                Unchecked = 0;
                v22 = 1;
              }
              if ( v22 )
                wil::details::in1diag3::Throw_Hr(
                  retaddr,
                  (void *)0x126,
                  (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                  (const char *)0x87C52502LL,
                  v23);
            }
            else if ( !ConvertToJsonUInt_unsigned_char_(v15, v24) )
            {
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x122,
                (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                (const char *)0x87C52502LL,
                v23);
            }
          }
          else
          {
            if ( *(_BYTE *)(v15 + 7) == 0xF9 )
            {
              v12 = JsonImplementType<bool>::GetUnchecked(v15);
              v21 = 0;
            }
            else
            {
              v12 = 0;
              v21 = 1;
            }
            if ( v21 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x11E,
                (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
                (const char *)0x87C52502LL,
                v23);
          }
        }
        else if ( !JsonImplementType<unsigned __int64>::ConvertTo(v15, &v30) )
        {
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x11A,
            (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
            (const char *)0x87C52502LL,
            v23);
        }
      }
      else
      {
        if ( *(_BYTE *)(v15 + 7) == 0xFB )
        {
          if ( *(_DWORD *)(v15 + 8) == 16 )
          {
            v18 = *(_OWORD *)JsonValue::Data((JsonValue *)v15, 0LL);
            v19 = (GUID *)&v39;
            v39 = v18;
          }
          else
          {
            v19 = (GUID *)&v40;
            v40 = 0LL;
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
            (int)"onecore\\Base\\telemetry\\utc\\service\\include\\scenarios\\TraceProfileDef.h",
            (const char *)0x87C52502LL,
            v23);
      }
      j = JsonBuilder::NextIndex((JsonBuilder *)v26.m128i_i64[0], j);
    }
    *(GUID *)&v25[1] = v11;
    Microsoft::Diagnostics::SelfDiagProfileDef::AddProvider(v34, (struct _GUID *)&v25[1], v30, v12, v24[0], Unchecked);
    i = JsonBuilder::NextIndex((JsonBuilder *)v8, i);
  }
  return result;
}
