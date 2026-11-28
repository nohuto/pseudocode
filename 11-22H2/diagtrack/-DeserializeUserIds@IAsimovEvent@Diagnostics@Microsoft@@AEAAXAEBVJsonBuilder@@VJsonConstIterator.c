/*
 * XREFs of ?DeserializeUserIds@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018A5A8
 * Callers:
 *     ?ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x18018B7C0 (-ParseFromBinary@IAsimovEvent@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@.c)
 * Callees:
 *     ?NextIndex@JsonBuilder@@AEBAII@Z @ 0x1800220C0 (-NextIndex@JsonBuilder@@AEBAII@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ConvertToJsonUInt_unsigned_long_ @ 0x18002642C (ConvertToJsonUInt_unsigned_long_.c)
 *     ??1?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x180036C50 (--1-$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ??4?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800500BC (--4-$shared_ptr@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAAA.c)
 *     ?cbegin@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800923D0 (-cbegin@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?cend@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV2@@Z @ 0x1800ADA90 (-cend@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV2@@Z.c)
 *     ?GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ @ 0x1800B06BC (-GetTriggerListener@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTriggerListener@23@XZ.c)
 *     ??0runtime_error@std@@QEAA@PEBD@Z @ 0x180119590 (--0runtime_error@std@@QEAA@PEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _CxxThrowException_0 @ 0x180169AD8 (_CxxThrowException_0.c)
 *     ?GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AV?$shared_ptr@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@VUserIdentityType@23@@Z @ 0x18018B390 (-GetMsaIdentityProperty@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AV-$shared_ptr@$$CBV-$basic_str.c)
 *     ?StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z @ 0x18018DB9C (-StampWithXToken@IAsimovEvent@Diagnostics@Microsoft@@IEAAXAEAVXTokenIdentityProvider@23@K@Z.c)
 *     ?_from_value_loop@UserIdentityType@Diagnostics@Microsoft@@CA?AU?$optional@_K@better_enums@@K_K@Z @ 0x18018E588 (-_from_value_loop@UserIdentityType@Diagnostics@Microsoft@@CA-AU-$optional@_K@better_enums@@K_K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::DeserializeUserIds(
        Microsoft::Diagnostics::IAsimovEvent *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 result; // rax
  __int64 *v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rbx
  __int64 *MsaIdentityProperty; // rax
  unsigned int v13; // ebx
  struct Microsoft::Diagnostics::TriggerListener *TriggerListener; // rax
  JsonBuilder *v15; // [rsp+20h] [rbp-59h] BYREF
  unsigned int v16; // [rsp+28h] [rbp-51h]
  __int64 *v17; // [rsp+30h] [rbp-49h] BYREF
  unsigned int v18; // [rsp+38h] [rbp-41h]
  __m128i v19; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v20[8]; // [rsp+50h] [rbp-29h] BYREF
  int v21; // [rsp+58h] [rbp-21h]
  __m128i v22; // [rsp+60h] [rbp-19h]
  _QWORD v23[2]; // [rsp+70h] [rbp-9h] BYREF
  _BYTE pExceptionObject[24]; // [rsp+80h] [rbp+7h] BYREF
  _BYTE v25[56]; // [rsp+98h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]
  unsigned int v27; // [rsp+E8h] [rbp+6Fh] BYREF
  unsigned __int64 v28; // [rsp+F0h] [rbp+77h]
  unsigned int v29; // [rsp+F8h] [rbp+7Fh]
  int v30; // [rsp+FCh] [rbp+83h]

  v19.m128i_i64[0] = (__int64)L"uids";
  v19.m128i_i64[1] = 4LL;
  result = JsonBuilder::find<>(a2, (__int64)&v17, a3, &v19);
  if ( v18 )
  {
    v5 = v17;
    if ( *(_BYTE *)(*v17 + 4LL * v18 + 7) != 0xFE )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x7A6,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x8007000DLL,
        (int)v15);
    JsonBuilder::cbegin(v17, (__int64)&v15, (__int64)&v17);
    result = JsonBuilder::cend(v5, (__int64)v20, (__int64)&v17);
    v6 = v16;
    while ( v6 != v21 )
    {
      v27 = 0;
      if ( !ConvertToJsonUInt_unsigned_long_(*(_QWORD *)v15 + 4LL * v6, &v27) )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x7AC,
          (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
          (const char *)0x8007000DLL,
          (int)v15);
      v22 = *(__m128i *)Microsoft::Diagnostics::UserIdentityType::_from_value_loop(v25, v27, 0LL);
      if ( (unsigned __int8)_mm_cvtsi128_si32(v22) )
      {
        LOBYTE(v28) = 1;
        HIDWORD(v28) = dword_1803A8830[v22.m128i_i64[1]];
        v10 = v28;
      }
      else
      {
        LOBYTE(v29) = 0;
        v30 = 0;
        v10 = v29;
      }
      if ( !(_BYTE)v10 )
      {
        std::runtime_error::runtime_error(
          (std::runtime_error *)pExceptionObject,
          "UserIdentityType::_from_integral: invalid argument");
        throw (std::runtime_error *)pExceptionObject;
      }
      v11 = HIDWORD(v10);
      if ( (_DWORD)v11 == 4 )
      {
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180459140, 0LL, 0LL) )
        {
          v13 = *((_DWORD *)a1 + 108);
          TriggerListener = Microsoft::Diagnostics::LifetimeManager::GetTriggerListener(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v7,
                              v8,
                              v9);
          Microsoft::Diagnostics::IAsimovEvent::StampWithXToken(
            a1,
            (struct Microsoft::Diagnostics::TriggerListener *)((char *)TriggerListener + 760),
            v13);
        }
        v6 = v16;
      }
      else
      {
        MsaIdentityProperty = (__int64 *)Microsoft::Diagnostics::IAsimovEvent::GetMsaIdentityProperty(
                                           a1,
                                           v23,
                                           (unsigned int)v11);
        std::shared_ptr<std::wstring const>::operator=((__int64 *)a1 + 2 * v11 + 55, MsaIdentityProperty);
        std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>::~shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>(v23);
      }
      result = JsonBuilder::NextIndex(v15, v6);
      v6 = result;
      v16 = result;
    }
  }
  return result;
}
