/*
 * XREFs of ?Advise@CTypeAheadFramework@@UEAAJPEAUISearchTypeAheadEventsSink@@PEAK@Z @ 0x180634C40
 * Callers:
 *     <none>
 * Callees:
 *     ?Advise@?$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAJPEAUISearchTypeAheadEventsSink@@PEAK@Z @ 0x180634B64 (-Advise@-$CEventSource@UISearchTypeAheadEventsSink@@@@QEAAJPEAUISearchTypeAheadEventsSink@@PEAK@.c)
 */

__int64 __fastcall CTypeAheadFramework::Advise(
        CTypeAheadFramework *this,
        struct ISearchTypeAheadEventsSink *a2,
        unsigned int *a3)
{
  *a3 = 0;
  CEventSource<ISearchTypeAheadEventsSink>::Advise((__int64)this + 64, (__int64)a2, a3);
  return 0LL;
}
