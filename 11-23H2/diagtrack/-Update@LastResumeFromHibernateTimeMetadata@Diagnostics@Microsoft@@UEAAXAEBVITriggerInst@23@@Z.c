/*
 * XREFs of ?Update@LastResumeFromHibernateTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x18021E870
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180031AB0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DBBF4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LastResumeFromHibernateTimeMetadata::Update(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // r8
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // [rsp+20h] [rbp-60h]
  _BYTE v13[16]; // [rsp+30h] [rbp-50h] BYREF
  _QWORD *v14; // [rsp+40h] [rbp-40h] BYREF
  unsigned int v15; // [rsp+48h] [rbp-38h]
  __m128i v16; // [rsp+50h] [rbp-30h] BYREF
  __m128i v17; // [rsp+60h] [rbp-20h] BYREF
  _QWORD *v18; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v19; // [rsp+78h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]
  _FILETIME SystemTimeAsFileTime; // [rsp+A8h] [rbp+28h] BYREF
  unsigned __int64 v22; // [rsp+B0h] [rbp+30h] BYREF
  unsigned __int64 v23; // [rsp+B8h] [rbp+38h] BYREF

  v15 = 0;
  v2 = (__int64 *)((char *)a2 + 16);
  v16.m128i_i64[1] = 4LL;
  v14 = (_QWORD *)((char *)a2 + 16);
  v16.m128i_i64[0] = (__int64)L"data";
  JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v13, (__int64)&v14, &v16);
  v16.m128i_i64[1] = 11LL;
  v16.m128i_i64[0] = (__int64)L"TargetState";
  JsonBuilder::find<>(v2, (__int64)&v14, (__int64)v13, &v16);
  if ( !v15 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x38,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x80070490LL,
      v12);
  v17.m128i_i64[1] = 14LL;
  v17.m128i_i64[0] = (__int64)L"EffectiveState";
  JsonBuilder::find<>(v2, (__int64)&v16, (__int64)v13, &v17);
  if ( !v16.m128i_i32[2] )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3B,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x80070490LL,
      v12);
  v17.m128i_i64[1] = 13LL;
  v17.m128i_i64[0] = (__int64)L"WakeFromState";
  JsonBuilder::find<>(v2, (__int64)&v18, (__int64)v13, &v17);
  if ( !v19 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3E,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x80070490LL,
      v12);
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(
          *v14 + 4LL * v15,
          (unsigned __int64 *)&SystemTimeAsFileTime,
          v4,
          v19) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x41,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x8007070CLL,
      v12);
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(
          *(_QWORD *)v16.m128i_i64[0] + 4LL * v16.m128i_u32[2],
          &v22,
          v5,
          v6) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x42,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x8007070CLL,
      v12);
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(*v18 + 4 * v8, &v23, v7, v8) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x43,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastresumefromhibernatetimemetadata.cpp",
      (const char *)0x8007070CLL,
      v12);
  if ( (SystemTimeAsFileTime != 6LL || v22 != 5) && v23 == 5 )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    this[8] = SystemTimeAsFileTime;
  }
  if ( (unsigned int)dword_18044C298 > 5 && tlgKeywordOn((__int64)&dword_18044C298, 1026LL) )
  {
    SystemTimeAsFileTime = this[8];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      v9,
      byte_1803EADDC,
      v10,
      v11,
      (__int64)&SystemTimeAsFileTime);
  }
}
