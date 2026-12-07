/*
 * XREFs of ??1CBrowserProgressAggregatorConnector@@EEAA@XZ
 * Callers:
 *     ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ
 *     DPA_DestroyCallback
 */

void __fastcall CBrowserProgressAggregatorConnector::~CBrowserProgressAggregatorConnector(
        CBrowserProgressAggregatorConnector *this)
{
  CBrowserProgressAggregator *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CBrowserProgressAggregatorConnector::`vftable'{for `IBrowserProgressConnection'};
  *((_QWORD *)this + 1) = &CBrowserProgressAggregatorConnector::`vftable'{for `IInfoBarHost'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IUnknown>((__int64 *)this + 8);
  v2 = (CBrowserProgressAggregator *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
  {
    CBrowserProgressAggregator::Release(v2);
  }
  CDSA_Base<int>::Destroy((struct _DSA **)this + 12);
  v3 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, DPA_ReleaseCB<IInfoBarMessage>, 0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
}
