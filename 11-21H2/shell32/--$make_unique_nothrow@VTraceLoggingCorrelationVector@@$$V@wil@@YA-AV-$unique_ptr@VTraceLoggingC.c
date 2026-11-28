/*
 * XREFs of ??$make_unique_nothrow@VTraceLoggingCorrelationVector@@$$V@wil@@YA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@XZ @ 0x1800AB29C
 * Callers:
 *     ?MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@XZ @ 0x1800AB25C (-MakeSeed@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorSe.c)
 *     ?Make@TelemetryCorrelationVector@@SA?AV?$unique_ptr@VTraceLoggingCorrelationVector@@U?$default_delete@VTraceLoggingCorrelationVector@@@wistd@@@wistd@@PEBD@Z @ 0x18022B934 (-Make@TelemetryCorrelationVector@@SA-AV-$unique_ptr@VTraceLoggingCorrelationVector@@U-$default_d.c)
 * Callees:
 *     ??$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z @ 0x1800AB36C (--$Base64Encode@$0IB@@TLV@@YAXPEBE_KAEAY0IB@D@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

_QWORD *__fastcall wil::make_unique_nothrow<TraceLoggingCorrelationVector,>(_QWORD *a1)
{
  _BYTE *v2; // rax
  _BYTE *v3; // rbx
  UUID Uuid; // [rsp+20h] [rbp-28h] BYREF

  v2 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v2[130] = 65;
    Uuid = 0LL;
    UuidCreate(&Uuid);
    v3[129] = 17;
    *((_QWORD *)v3 + 17) = 0x1300000000LL;
    memset_0(v3, 0, 0x81uLL);
    TLV::Base64Encode<129>(&Uuid, 12LL, v3);
    *((_WORD *)v3 + 8) = 46;
  }
  else
  {
    v3 = 0LL;
  }
  *a1 = v3;
  return a1;
}
