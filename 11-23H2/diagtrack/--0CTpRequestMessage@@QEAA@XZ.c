/*
 * XREFs of ??0CTpRequestMessage@@QEAA@XZ @ 0x18025CD9C
 * Callers:
 *     ?IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA?AVResult@Filters@23@XZ @ 0x1800E31D0 (-IsSatisfied@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEBA-AVResult@Filters@23@XZ.c)
 * Callees:
 *     ??0OsInformation@@QEAA@XZ @ 0x18013C8C0 (--0OsInformation@@QEAA@XZ.c)
 *     ??0CTpArgumentSet@@QEAA@XZ @ 0x180155294 (--0CTpArgumentSet@@QEAA@XZ.c)
 */

CTpRequestMessage *__fastcall CTpRequestMessage::CTpRequestMessage(CTpRequestMessage *this)
{
  *(_QWORD *)this = &CTpRequestMessage::`vftable';
  *((_QWORD *)this + 1) = -1LL;
  *((_QWORD *)this + 2) = -1LL;
  *((_QWORD *)this + 3) = -1LL;
  OsInformation::OsInformation((CTpRequestMessage *)((char *)this + 32));
  *((_WORD *)this + 264) = 0;
  *((_QWORD *)this + 64) = (char *)this + 528;
  *((_QWORD *)this + 65) = (char *)this + 528;
  *((_WORD *)this + 284) = 0;
  *((_QWORD *)this + 63) = 0LL;
  *((_DWORD *)this + 136) = 0;
  *((_DWORD *)this + 146) = 0;
  *((_QWORD *)this + 69) = (char *)this + 568;
  *((_QWORD *)this + 70) = (char *)this + 568;
  CTpArgumentSet::CTpArgumentSet((CTpRequestMessage *)((char *)this + 592));
  CTpArgumentSet::CTpArgumentSet((CTpRequestMessage *)((char *)this + 656));
  CTpArgumentSet::CTpArgumentSet((CTpRequestMessage *)((char *)this + 720));
  CTpArgumentSet::CTpArgumentSet((CTpRequestMessage *)((char *)this + 784));
  return this;
}
