/*
 * XREFs of _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x180001A50
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x180070874 (--0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z.c)
 */

int dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180546FA8, 0LL);
  qword_180547060 = 0LL;
  qword_180547048 = (__int64)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  qword_180547050 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180547068 = (__int64)L"InstrumentationGPingUrl";
  qword_180547058 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180547070, 1LL);
  qword_180547128 = 0LL;
  qword_180547110 = (__int64)L"https://www.windowssearch.com/fd/ls/l?";
  qword_180547118 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180547130 = (__int64)L"InstrumentationPerfUrl";
  qword_180547120 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180547138, 2LL);
  qword_1805471F0 = 0LL;
  qword_1805471D8 = (__int64)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_tok"
                              "en=0&src=msid_blue&token=";
  qword_1805471E0 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805471F8 = (__int64)L"AuthenticationUrl";
  qword_1805471E8 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180547200, 3LL);
  qword_1805472B8 = 0LL;
  qword_1805472A0 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  qword_1805472A8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_1805472C0 = (__int64)L"TemplateUrlSigned";
  qword_1805472B0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_1805472C8, 4LL);
  qword_180547380 = 0LL;
  qword_180547368 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  qword_180547370 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180547388 = (__int64)L"TemplateUrlUnsigned";
  qword_180547378 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180547390, 5LL);
  qword_180547448 = 0LL;
  qword_180547430 = (__int64)L"https://www.windowssearch.com/clearuserdata";
  qword_180547438 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180547450 = (__int64)L"ClearHistoryUrl";
  qword_180547440 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180547458, 6LL);
  qword_180547510 = 0LL;
  qword_1805474F8 = (__int64)L"https://www.windowssearch.com/settings";
  qword_180547500 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_180547518 = (__int64)L"SettingsUrl";
  qword_180547508 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_180547520, 7LL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__);
}
