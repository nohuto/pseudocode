/*
 * XREFs of _dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__ @ 0x180001940
 * Callers:
 *     <none>
 * Callees:
 *     ??0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z @ 0x180087180 (--0CConnectedEndpoint@CConnectedSearchTransport@@QEAA@W4HttpEndpoint@1@@Z.c)
 */

int dynamic_initializer_for__CConnectedSearchTransport::s_rgEndpointRegMap__()
{
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18054BFC8, 0LL);
  qword_18054C080 = 0LL;
  qword_18054C068 = (__int64)L"https://www.windowssearch.com/fd/ls/GLinkPing.aspx?";
  qword_18054C070 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18054C088 = (__int64)L"InstrumentationGPingUrl";
  qword_18054C078 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18054C090, 1LL);
  qword_18054C148 = 0LL;
  qword_18054C130 = (__int64)L"https://www.windowssearch.com/fd/ls/l?";
  qword_18054C138 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18054C150 = (__int64)L"InstrumentationPerfUrl";
  qword_18054C140 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18054C158, 2LL);
  qword_18054C210 = 0LL;
  qword_18054C1F8 = (__int64)L"https://www.windowssearch.com/fd/auth/signin?action=token&provider=windows_live_id&save_tok"
                              "en=0&src=msid_blue&token=";
  qword_18054C200 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18054C218 = (__int64)L"AuthenticationUrl";
  qword_18054C208 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18054C220, 3LL);
  qword_18054C2D8 = 0LL;
  qword_18054C2C0 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?format=bin&bu=";
  qword_18054C2C8 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18054C2E0 = (__int64)L"TemplateUrlSigned";
  qword_18054C2D0 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18054C2E8, 4LL);
  qword_18054C3A0 = 0LL;
  qword_18054C388 = (__int64)L"https://www.windowssearch.com/rms/pf/templates-bin?bu=";
  qword_18054C390 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18054C3A8 = (__int64)L"TemplateUrlUnsigned";
  qword_18054C398 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18054C3B0, 5LL);
  qword_18054C468 = 0LL;
  qword_18054C450 = (__int64)L"https://www.windowssearch.com/clearuserdata";
  qword_18054C458 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18054C470 = (__int64)L"ClearHistoryUrl";
  qword_18054C460 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18054C478, 6LL);
  qword_18054C530 = 0LL;
  qword_18054C518 = (__int64)L"https://www.windowssearch.com/settings";
  qword_18054C520 = (__int64)L"Accept-Encoding:gzip\r\nContent-Type:text/plain;charset=UTF-8\r\n";
  qword_18054C538 = (__int64)L"SettingsUrl";
  qword_18054C528 = (__int64)L"*/*";
  CConnectedSearchTransport::CConnectedEndpoint::CConnectedEndpoint(&unk_18054C540, 7LL);
  return atexit((void (__cdecl *)())dynamic_atexit_destructor_for__CConnectedSearchTransport::s_rgEndpointRegMap__);
}
