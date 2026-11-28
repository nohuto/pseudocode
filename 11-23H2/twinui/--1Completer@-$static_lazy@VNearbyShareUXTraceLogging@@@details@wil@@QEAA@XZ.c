/*
 * XREFs of ??1Completer@?$static_lazy@VNearbyShareUXTraceLogging@@@details@wil@@QEAA@XZ @ 0x1800B0E10
 * Callers:
 *     ?Instance@NearbyShareUXTraceLogging@@KAPEAV1@XZ @ 0x1800B4B50 (-Instance@NearbyShareUXTraceLogging@@KAPEAV1@XZ.c)
 * Callees:
 *     ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ @ 0x180147494 (-InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ.c)
 *     ?get@?$static_lazy@VShareUXLogging@@@details@wil@@QEAAPEAVShareUXLogging@@P6AXXZ@Z @ 0x180244C94 (-get@-$static_lazy@VShareUXLogging@@@details@wil@@QEAAPEAVShareUXLogging@@P6AXXZ@Z.c)
 */

BOOL __fastcall wil::details::static_lazy<NearbyShareUXTraceLogging>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v2[2].Ptr = *(PVOID *)(wil::details::static_lazy<ShareUXLogging>::get(
                             a1,
                             _lambda_05c9c055f346c811931ff15dfaa17386_::_lambda_invoker_cdecl_)
                         + 8);
    LOBYTE(v2[3].Ptr) = 0;
    wil::TraceLoggingProvider::InternalInitialize((wil::TraceLoggingProvider *)&v2[1]);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
