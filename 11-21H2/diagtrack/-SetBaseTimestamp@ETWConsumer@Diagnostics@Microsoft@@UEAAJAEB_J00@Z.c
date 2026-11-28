/*
 * XREFs of ?SetBaseTimestamp@ETWConsumer@Diagnostics@Microsoft@@UEAAJAEB_J00@Z @ 0x18026C1F0
 * Callers:
 *     <none>
 * Callees:
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x18007FC3C (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ETWConsumer::SetBaseTimestamp(
        Microsoft::Diagnostics::ETWConsumer *this,
        __int64 *a2,
        unsigned __int64 *a3,
        const __int64 *a4)
{
  JsonEventReaderBase::EnableRawTimestamp((Microsoft::Diagnostics::ETWConsumer *)((char *)this + 880), a2, a3, a4);
  return 0LL;
}
