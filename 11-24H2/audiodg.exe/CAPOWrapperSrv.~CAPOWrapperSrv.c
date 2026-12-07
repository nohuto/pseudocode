/*
 * XREFs of ??1CAPOWrapperSrv@@QEAA@XZ
 * Callers:
 *     ??1?$CComAggObject@VCAPOWrapperSrv@@@ATL@@UEAA@XZ
 *     ??1?$CComObject@VCAPOWrapperSrv@@@ATL@@UEAA@XZ
 * Callees:
 *     ??0CPerfTracker@@QEAA@PEBU_tlgProvider_t@@QEBD1@Z
 *     ??1?$CComPtrBase@UIUnknown@@@ATL@@QEAA@XZ
 *     ??1CComSafeDeleteCriticalSection@ATL@@QEAA@XZ
 *     ??1CPerfTracker@@QEAA@XZ
 *     ?Provider@AudioDgTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?UnregisterAPONotifications@CAPOWrapperSrv@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CAPOWrapperSrv::~CAPOWrapperSrv(CAPOWrapperSrv *this)
{
  const struct _tlgProvider_t *v2; // rax
  char *v3; // rcx
  __int64 *v4; // rsi
  LARGE_INTEGER PerformanceCount; // [rsp+20h] [rbp-108h] BYREF

  v2 = AudioDgTelemetryProvider::Provider((__int64)this);
  CPerfTracker::CPerfTracker(&PerformanceCount, v2, "SrvSystemEffect_Destroy", (const char *const)this + 140);
  v3 = (char *)*((_QWORD *)this + 15);
  if ( (unsigned __int64)(v3 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 15) = 0LL;
  }
  if ( *((_QWORD *)this + 11) )
  {
    CAPOWrapperSrv::UnregisterAPONotifications(this);
    v4 = (__int64 *)((char *)this + 96);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 11) + 32LL))(
      *((_QWORD *)this + 11),
      *((_QWORD *)this + 12));
  }
  else
  {
    v4 = (__int64 *)((char *)this + 96);
  }
  CPerfTracker::~CPerfTracker((CPerfTracker *)&PerformanceCount);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 16);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 14);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 13);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>(v4);
  ATL::CComPtrBase<IUnknown>::~CComPtrBase<IUnknown>((__int64 *)this + 11);
  ATL::CComSafeDeleteCriticalSection::~CComSafeDeleteCriticalSection((CAPOWrapperSrv *)((char *)this + 40));
}
