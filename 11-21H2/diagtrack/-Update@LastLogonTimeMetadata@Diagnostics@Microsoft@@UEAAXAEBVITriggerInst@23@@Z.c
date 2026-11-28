/*
 * XREFs of ?Update@LastLogonTimeMetadata@Diagnostics@Microsoft@@UEAAXAEBVITriggerInst@23@@Z @ 0x1801616B0
 * Callers:
 *     <none>
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002BCC (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x1800820D0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x1800B4450 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 */

void __fastcall Microsoft::Diagnostics::LastLogonTimeMetadata::Update(
        _FILETIME *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 *v2; // rbx
  __int64 v4; // rax
  __int64 v5; // r8
  __int64 v6; // r9
  int v7; // [rsp+20h] [rbp-50h]
  __m128i v8; // [rsp+30h] [rbp-40h] BYREF
  _QWORD *v9; // [rsp+40h] [rbp-30h] BYREF
  unsigned int v10; // [rsp+48h] [rbp-28h]
  __m128i v11; // [rsp+50h] [rbp-20h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  _FILETIME SystemTimeAsFileTime; // [rsp+88h] [rbp+18h] BYREF

  v10 = 0;
  v2 = (__int64 *)((char *)a2 + 8);
  v11.m128i_i64[1] = 5LL;
  v11.m128i_i64[0] = (__int64)L"Event";
  v8.m128i_i64[1] = 4LL;
  v8.m128i_i64[0] = (__int64)L"data";
  v9 = (_QWORD *)((char *)a2 + 8);
  v4 = JsonBuilder::find<>((__int64 *)a2 + 1, (__int64)v12, (__int64)&v9, &v8);
  JsonBuilder::find<>(v2, (__int64)&v9, v4, &v11);
  if ( !v10 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x36,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastlogontimemetadata.cpp",
      (const char *)0x80070490LL,
      v7);
  if ( !JsonImplementType<unsigned __int64>::ConvertTo(*v9 + 4LL * v10, (unsigned __int64 *)&SystemTimeAsFileTime) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x39,
      (int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastlogontimemetadata.cpp",
      (const char *)0x8007070CLL,
      v7);
  if ( SystemTimeAsFileTime == 2LL )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    this[8] = SystemTimeAsFileTime;
  }
  if ( (unsigned int)dword_1803FB270 > 5 && tlgKeywordOn((__int64)&dword_1803FB270, 1026LL) )
  {
    SystemTimeAsFileTime = this[8];
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
      (__int64)&dword_1803FB270,
      byte_1803A3A4C,
      v5,
      v6,
      (__int64)&SystemTimeAsFileTime);
  }
}
