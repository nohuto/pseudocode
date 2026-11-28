/*
 * XREFs of ??0CPropertyInformation@CEventInformation@TdhTools@Performance@@QEAA@XZ @ 0x1800A45E0
 * Callers:
 *     ?GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@TdhTools@Performance@@AEBU_EVENT_DESCRIPTOR@@K@Z @ 0x1800A3780 (-GetEventInformation@CProvider@EventMetadata@Diagnostics@Microsoft@@QEBAJAEAUCEventInformation@T.c)
 *     ?FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z @ 0x1800A4290 (-FromTRACE_EVENT_INFO@CEventInformation@TdhTools@Performance@@QEAAJQEBU_TRACE_EVENT_INFO@@_K@Z.c)
 * Callees:
 *     <none>
 */

Performance::TdhTools::CEventInformation::CPropertyInformation *__fastcall Performance::TdhTools::CEventInformation::CPropertyInformation::CPropertyInformation(
        Performance::TdhTools::CEventInformation::CPropertyInformation *this)
{
  Performance::TdhTools::CEventInformation::CPropertyInformation *result; // rax

  *(_QWORD *)this = 0LL;
  *((_DWORD *)this + 2) = 0;
  *((_OWORD *)this + 1) = 0LL;
  *((_DWORD *)this + 8) = 0;
  result = this;
  *(_OWORD *)((char *)this + 40) = 0LL;
  *((_QWORD *)this + 7) = 0LL;
  return result;
}
