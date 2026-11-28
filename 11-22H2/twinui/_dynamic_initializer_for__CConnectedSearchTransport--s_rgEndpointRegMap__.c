/*
 * XREFs of _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x180001A50
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x180070984 (--0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z.c)
 */

int dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180547FA8, 0LL);
  qword_180548060 = 0LL;
  qword_180548048 = (__int64)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  qword_180548050 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180548068 = (__int64)L"InstrumentationGPingUrl";
  qword_180548058 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180548070, 1LL);
  qword_180548128 = 0LL;
  qword_180548110 = (__int64)L"https://www.windowssearch.com/fd/ls/l?";
  qword_180548118 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180548130 = (__int64)L"InstrumentationPerfUrl";
  qword_180548120 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180548138, 2LL);
  qword_1805481F0 = 0LL;
  qword_1805481D8 = (__int64)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_tok"
                              "en=0&src=msid_blue&token=";
  qword_1805481E0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805481F8 = (__int64)L"AuthenticationUrl";
  qword_1805481E8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180548200, 3LL);
  qword_1805482B8 = 0LL;
  qword_1805482A0 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  qword_1805482A8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805482C0 = (__int64)L"TemplateUrlSigned";
  qword_1805482B0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805482C8, 4LL);
  qword_180548380 = 0LL;
  qword_180548368 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  qword_180548370 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180548388 = (__int64)L"TemplateUrlUnsigned";
  qword_180548378 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180548390, 5LL);
  qword_180548448 = 0LL;
  qword_180548430 = (__int64)L"https://www.windowssearch.com/clearuserdata";
  qword_180548438 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180548450 = (__int64)L"ClearHistoryUrl";
  qword_180548440 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180548458, 6LL);
  qword_180548510 = 0LL;
  qword_1805484F8 = (__int64)L"https://www.windowssearch.com/settings";
  qword_180548500 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180548518 = (__int64)L"SettingsUrl";
  qword_180548508 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180548520, 7LL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__);
}
