/*
 * XREFs of ??1Provider@tld@@QEAA@XZ @ 0x1800B1C50
 * Callers:
 *     ??__Finstance@?1??getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@@XZ@YAXXZ @ 0x1800EF410 (--__Finstance@-1--getProvider@TestInProductionTelemetryDynamic@details@tip2@@CAAEBVProvider@tld@.c)
 * Callees:
 *     ?MetadataFree@Provider@tld@@CAXPEAE@Z @ 0x1800D7F1C (-MetadataFree@Provider@tld@@CAXPEAE@Z.c)
 */

void __fastcall tld::Provider::~Provider(tld::Provider *this)
{
  void *v2; // rcx

  EventUnregister(*((_QWORD *)this + 3));
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 != &unk_1802C30EC )
    tld::Provider::MetadataFree(v2);
}
