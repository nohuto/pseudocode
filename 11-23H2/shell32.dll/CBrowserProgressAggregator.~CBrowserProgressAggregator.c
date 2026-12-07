/*
 * XREFs of ??1CBrowserProgressAggregator@@EEAA@XZ
 * Callers:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ
 *     ?RevokeFromGIT@@YAXK@Z
 *     DPA_Destroy
 *     DPA_DestroyCallback
 *     DSA_DeleteAllItems
 *     DSA_Destroy
 *     DSA_GetItemPtr
 */

void __fastcall CBrowserProgressAggregator::~CBrowserProgressAggregator(CBrowserProgressAggregator *this)
{
  int i; // esi
  struct _DSA *v3; // rcx
  int v4; // eax
  struct _DSA *v5; // rcx
  struct _DPA *v6; // rcx
  struct _DSA *v7; // rcx
  struct _DPA *v8; // rcx
  PVOID ItemPtr; // rbx

  *(_QWORD *)this = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressSessionProvider'};
  *((_QWORD *)this + 1) = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressAggregator'};
  DestroyWindow(*((HWND *)this + 9));
  CBrowserProgressAggregator::Reset((CBrowserProgressAggregator *)((char *)this + 8));
  for ( i = 0; ; ++i )
  {
    v3 = (struct _DSA *)*((_QWORD *)this + 20);
    v4 = v3 ? *(_DWORD *)v3 : 0;
    if ( i >= v4 )
    {
      break;
    }
    ItemPtr = DSA_GetItemPtr(v3, i);
    CBrowserProgressAggregatorConnector::Release(*(CBrowserProgressAggregatorConnector **)ItemPtr);
    RevokeFromGIT(*((_DWORD *)ItemPtr + 2));
  }
  if ( v3 )
  {
    DSA_DeleteAllItems(v3);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IUnknown>((__int64 *)this + 8);
  v5 = (struct _DSA *)*((_QWORD *)this + 15);
  if ( v5 )
  {
    DSA_Destroy(v5);
    *((_QWORD *)this + 15) = 0LL;
  }
  CDSA_Base<int>::Destroy((struct _DSA **)this + 19);
  v6 = (struct _DPA *)*((_QWORD *)this + 18);
  if ( v6 )
  {
    DPA_DestroyCallback(v6, DPA_ReleaseCB<IInfoBarMessage>, 0LL);
    *((_QWORD *)this + 18) = 0LL;
  }
  v7 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v7 )
  {
    DSA_Destroy(v7);
    *((_QWORD *)this + 20) = 0LL;
  }
  v8 = (struct _DPA *)*((_QWORD *)this + 18);
  if ( v8 )
  {
    DPA_DestroyCallback(
      v8,
      CDPA_Base<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 18) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 18) = 0LL;
  }
}
