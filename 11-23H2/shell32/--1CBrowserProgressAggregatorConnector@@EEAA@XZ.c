/*
 * XREFs of ??1CBrowserProgressAggregatorConnector@@EEAA@XZ @ 0x180004C1C
 * Callers:
 *     ??_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z @ 0x180006C60 (--_ECBrowserProgressAggregatorConnector@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800068C4 (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     ?Release@CBrowserProgressAggregator@@UEAAKXZ @ 0x180006AC0 (-Release@CBrowserProgressAggregator@@UEAAKXZ.c)
 *     DPA_DestroyCallback @ 0x1800833EC (DPA_DestroyCallback.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BA424 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CBrowserProgressAggregatorConnector::~CBrowserProgressAggregatorConnector(
        CBrowserProgressAggregatorConnector *this)
{
  CBrowserProgressAggregator *v2; // rcx
  struct _DPA *v3; // rcx

  *(_QWORD *)this = &CBrowserProgressAggregatorConnector::`vftable'{for `IBrowserProgressConnection'};
  *((_QWORD *)this + 1) = &CBrowserProgressAggregatorConnector::`vftable'{for `IInfoBarHost'};
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IUnknown>((char *)this + 64);
  v2 = (CBrowserProgressAggregator *)*((_QWORD *)this + 10);
  *((_QWORD *)this + 10) = 0LL;
  if ( v2 )
    CBrowserProgressAggregator::Release(v2);
  CDSA_Base<int>::Destroy((char *)this + 96);
  v3 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v3 )
  {
    DPA_DestroyCallback(v3, DPA_ReleaseCB<IInfoBarMessage>, 0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
}
