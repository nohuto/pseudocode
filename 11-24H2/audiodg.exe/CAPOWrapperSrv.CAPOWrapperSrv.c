/*
 * XREFs of ??0CAPOWrapperSrv@@QEAA@XZ
 * Callers:
 *     ??0?$CComObject@VCAPOWrapperSrv@@@ATL@@QEAA@PEAX@Z
 *     ?CreateInstance@?$CComCreator@V?$CComAggObject@VCAPOWrapperSrv@@@ATL@@@ATL@@SAJPEAXAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     __security_check_cookie
 */

CAPOWrapperSrv *__fastcall CAPOWrapperSrv::CAPOWrapperSrv(CAPOWrapperSrv *this)
{
  const struct _tlgProvider_t *v2; // rax
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-108h] BYREF

  *((_DWORD *)this + 8) = 0;
  *(_OWORD *)((char *)this + 40) = 0LL;
  *(_OWORD *)((char *)this + 56) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_BYTE *)this + 80) = 0;
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 16) = 0LL;
  *((_DWORD *)this + 34) = 0;
  *(_OWORD *)((char *)this + 140) = 0LL;
  *(_OWORD *)((char *)this + 156) = 0LL;
  *((_DWORD *)this + 43) = 0;
  *((_WORD *)this + 88) = 0;
  *((_BYTE *)this + 178) = 0;
  v2 = AudioDgTelemetryProvider::Provider(0LL);
  CPerfTracker::CPerfTracker(&PerformanceCount, v2, "SrvSystemEffect_CoCreate", 0LL);
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  return this;
}
