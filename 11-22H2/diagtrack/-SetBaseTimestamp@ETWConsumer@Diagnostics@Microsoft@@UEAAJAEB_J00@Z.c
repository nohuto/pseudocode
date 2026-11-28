/*
 * XREFs of ?SetBaseTimestamp@ETWConsumer@Diagnostics@Microsoft@@UEAAJAEB_J00@Z @ 0x18028BDF0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x180165258 (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::SetBaseTimestamp(
        Microsoft::Diagnostics::ETWConsumer *this,
        signed __int64 *a2,
        unsigned __int64 *a3,
        const __int64 *a4)
{
  JsonEventReaderBase::EnableRawTimestamp((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 872), a2, a3, a4);
  return 0LL;
}
