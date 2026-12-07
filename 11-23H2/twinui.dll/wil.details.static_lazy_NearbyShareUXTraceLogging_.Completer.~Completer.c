/*
 * XREFs of ??1Completer@?$static_lazy@VNearbyShareUXTraceLogging@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?Instance@NearbyShareUXTraceLogging@@KAPEAV1@XZ
 * Callees:
 *     ?get@?$static_lazy@VShareUXLogging@@@details@wil@@QEAAPEAVShareUXLogging@@P6AXXZ@Z
 *     ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ
 */

BOOL __fastcall wil::details::static_lazy<NearbyShareUXTraceLogging>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v2[2].Ptr = (PVOID)wil::details::static_lazy<ShareUXLogging>::get(
                         a1,
                         (void (__cdecl *)())_lambda_05c9c055f346c811931ff15dfaa17386_::_lambda_invoker_cdecl_)[1];
    LOBYTE(v2[3].Ptr) = 0;
    wil::TraceLoggingProvider::InternalInitialize((wil::TraceLoggingProvider *)&v2[1]);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
