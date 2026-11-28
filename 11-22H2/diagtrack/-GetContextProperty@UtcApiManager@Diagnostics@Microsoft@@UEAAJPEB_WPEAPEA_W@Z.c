/*
 * XREFs of ?GetContextProperty@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_WPEAPEA_W@Z @ 0x180201570
 * Callers:
 *     <none>
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800A47B0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 *     ?GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAV45@@Z @ 0x180217720 (-GetContextProperty@UifApiManager@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@_WU-$char_trait.c)
 *     ?MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z @ 0x1802DD17C (-MidlAllocCopyString@ApiServer@Diagnostics@Microsoft@@KAJAEAPEA_WPEB_W@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UtcApiManager::GetContextProperty(
        Microsoft::Diagnostics::UtcApiManager *this,
        wchar_t *a2,
        wchar_t **a3)
{
  __int64 v4; // rbx
  int ContextProperty; // ebx
  unsigned __int64 v6; // r9
  __int64 v7; // rdx
  const wchar_t *v8; // rdx
  int v9; // eax
  wchar_t *v11; // [rsp+20h] [rbp-50h] BYREF
  wchar_t *v12[2]; // [rsp+28h] [rbp-48h] BYREF
  __m128i si128; // [rsp+38h] [rbp-38h]
  _QWORD v14[4]; // [rsp+48h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  if ( a2 && a3 )
  {
    v12[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v4 = *((_QWORD *)this + 115);
    std::wstring::wstring(v14, a2);
    ContextProperty = Microsoft::Diagnostics::UifApiManager::GetContextProperty(v4, v14, v12);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
    if ( ContextProperty >= 0 )
    {
      v11 = 0LL;
      v8 = (const wchar_t *)v12;
      if ( si128.m128i_i64[1] >= 8uLL )
        v8 = v12[0];
      v9 = Microsoft::Diagnostics::ApiServer::MidlAllocCopyString(&v11, v8);
      ContextProperty = v9;
      if ( v9 >= 0 )
      {
        *a3 = v11;
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
        return 0LL;
      }
      v6 = (unsigned int)v9;
      v7 = 5615LL;
    }
    else
    {
      v6 = (unsigned int)ContextProperty;
      v7 = 5612LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)v6);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
  }
  else
  {
    ContextProperty = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x15E8,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\utcapimanager.cpp",
      (const char *)0x80070057LL);
  }
  return (unsigned int)ContextProperty;
}
