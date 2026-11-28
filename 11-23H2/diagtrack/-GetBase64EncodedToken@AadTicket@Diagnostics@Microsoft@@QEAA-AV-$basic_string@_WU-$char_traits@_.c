/*
 * XREFs of ?GetBase64EncodedToken@AadTicket@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1801E25F0
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V?$unique_ptr@VIAsimovEndpointConfig@Diagnostics@Microsoft@@U?$default_delete@VIAsimovEndpointConfig@Diagnostics@Microsoft@@@std@@@std@@V?$unique_ptr@VBandwidthMonitor@Diagnostics@Microsoft@@U?$default_delete@VBandwidthMonitor@Diagnostics@Microsoft@@@std@@@4@_K@Z @ 0x180180E88 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@V-$unique_ptr@VIAsimovEndpointConfig@Diagnostic.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?EncodeToken@AadTicket@Diagnostics@Microsoft@@AEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801E24CC (-EncodeToken@AadTicket@Diagnostics@Microsoft@@AEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ @ 0x1801E26C8 (-GetDeviceToken@AadTicket@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__m128i *__fastcall Microsoft::Diagnostics::AadTicket::GetBase64EncodedToken(
        Microsoft::Diagnostics::AadTicket *a1,
        __m128i *a2)
{
  __m128i v5; // [rsp+30h] [rbp-38h] BYREF
  __m128i si128; // [rsp+40h] [rbp-28h]

  if ( (int)Microsoft::Diagnostics::AadTicket::GetDeviceToken(a1) >= 0 )
  {
    v5.m128i_i64[0] = 0LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    if ( (int)Microsoft::Diagnostics::AadTicket::EncodeToken((__int64)a1, (__int64)&v5) >= 0 )
    {
      *a2 = v5;
      a2[1] = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      v5.m128i_i16[0] = 0;
    }
    else
    {
      std::wstring::wstring(a2, (__int64)&unk_1804539D8);
    }
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v5);
  }
  else
  {
    std::wstring::wstring(a2, (__int64)&unk_1804539D8);
  }
  return a2;
}
