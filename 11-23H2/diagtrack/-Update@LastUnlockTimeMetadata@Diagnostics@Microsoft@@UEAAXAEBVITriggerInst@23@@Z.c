/*
 * XREFs of ?Update@LastUnlockTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x18010F240
 * Callers:
 *     <none>
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180025780 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x180031AB0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800DBBF4 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LastUnlockTimeMetadata::Update(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // [rsp+20h] [rbp-50h]
  __m128i v10; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v11; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+48h] [rbp-28h]
  __m128i v13; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v14[16]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+18h] BYREF

  v12 = 0;
  v2 = (__int64 *)((char *)a2 + 16);
  v13.m128i_i64[1] = 5LL;
  v13.m128i_i64[0] = (__int64)L"Event";
  v10.m128i_i64[1] = 4LL;
  v10.m128i_i64[0] = (__int64)L"data";
  v11 = (_QWORD *)((char *)a2 + 16);
  v4 = JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v14, (__int64)&v11, &v10);
  JsonBuilder::find<>(v2, (__int64)&v11, v4, &v13);
  if ( !v12 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastunlocktimemetadata.cpp",
      (const char *)0x80070490LL,
      v9);
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(
          *v11 + 4LL * v12,
          (unsigned __int64 *)&SystemTimeAsFileTime,
          v5,
          v6) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastunlocktimemetadata.cpp",
      (const char *)0x8007070CLL,
      v9);
  if ( SystemTimeAsFileTime == 5LL )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    this[8] = SystemTimeAsFileTime;
  }
  if ( (unsigned int)dword_18044C298 > 5
    && (qword_18044C2A8 & 0x402) != 0
    && (qword_18044C2B0 & 0x402) == qword_18044C2B0 )
  {
    SystemTimeAsFileTime = this[8];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_18044C298,
      byte_1803EAC4B,
      v7,
      v8,
      (__int64)&SystemTimeAsFileTime);
  }
}
