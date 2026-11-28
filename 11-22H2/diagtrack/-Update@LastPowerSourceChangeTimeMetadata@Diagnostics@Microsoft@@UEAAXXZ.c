/*
 * XREFs of ?Update@LastPowerSourceChangeTimeMetadata@Diagnostics@Microsoft@@UEAAXXZ @ 0x18004A120
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180048390 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ @ 0x18004A2A8 (-GetMetadataEngine@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVMetadataEngine@23@XZ.c)
 *     ?QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAUValueTypePair@@@Z @ 0x18004A2E8 (-QueryMetadata@MetadataEngine@Diagnostics@Microsoft@@QEBA_NV-$basic_string_view@_WU-$char_traits.c)
 *     ?compare@?$_WChar_traits@_W@std@@SAHQEB_W0_K@Z @ 0x18004A3D0 (-compare@-$_WChar_traits@_W@std@@SAHQEB_W0_K@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x18004A4D4 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata::Update(
        Microsoft::Diagnostics::LastPowerSourceChangeTimeMetadata *this)
{
  struct Microsoft::Diagnostics::MetadataEngine *MetadataEngine; // rax
  char *v3; // rbx
  char **v4; // rdx
  __int64 v5; // r8
  char *v6; // rcx
  int v7; // ecx
  int v8; // r8d
  int v9; // r9d
  int v10; // [rsp+20h] [rbp-60h]
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-50h] BYREF
  __int128 v12; // [rsp+40h] [rbp-40h] BYREF
  char *Src[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v14; // [rsp+60h] [rbp-20h]
  unsigned __int64 v15; // [rsp+68h] [rbp-18h]
  int v16; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  Src[0] = 0LL;
  v14 = 0LL;
  v15 = 7LL;
  v16 = 0;
  MetadataEngine = Microsoft::Diagnostics::LifetimeManager::GetMetadataEngine((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
  v12 = *(_OWORD *)&off_180371D48;
  if ( !(unsigned __int8)Microsoft::Diagnostics::MetadataEngine::QueryMetadata(MetadataEngine, &v12, Src) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x3C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\lastpowersourcechangetimemetadata.cpp",
      (const char *)0x80070490LL,
      v10);
  v3 = (char *)this + 24;
  v4 = Src;
  if ( v15 >= 8 )
    v4 = (char **)Src[0];
  v5 = *((_QWORD *)this + 5);
  v6 = (char *)this + 24;
  if ( *((_QWORD *)this + 6) >= 8uLL )
    v6 = *(char **)v3;
  if ( v5 != v14 || (unsigned int)std::_WChar_traits<wchar_t>::compare(v6, v4, v5) )
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    *((_FILETIME *)this + 2) = SystemTimeAsFileTime;
    std::wstring::operator=((char **)this + 3, Src);
  }
  if ( (unsigned int)dword_18044F228 > 5
    && (qword_18044F238 & 0x402) != 0
    && (qword_18044F240 & 0x402) == qword_18044F240 )
  {
    if ( *((_QWORD *)this + 6) >= 8uLL )
      v3 = *(char **)v3;
    SystemTimeAsFileTime = (_FILETIME)v3;
    *(_QWORD *)&v12 = *((_QWORD *)this + 2);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapSz<wchar_t>>(
      v7,
      (unsigned int)&unk_1803ED9F0,
      v8,
      v9,
      (__int64)&v12,
      (__int64)&SystemTimeAsFileTime);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
