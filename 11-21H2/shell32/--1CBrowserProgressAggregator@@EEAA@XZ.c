/*
 * XREFs of ??1CBrowserProgressAggregator@@EEAA@XZ @ 0x18001FE0C
 * Callers:
 *     ??_ECBrowserProgressAggregator@@EEAAPEAXI@Z @ 0x18001FDD0 (--_ECBrowserProgressAggregator@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?RevokeFromGIT@@YAXK@Z @ 0x18003A54C (-RevokeFromGIT@@YAXK@Z.c)
 *     ?Destroy@?$CDSA_Base@PEAUHWND__@@@@QEAAHXZ @ 0x180058040 (-Destroy@-$CDSA_Base@PEAUHWND__@@@@QEAAHXZ.c)
 *     DSA_DeleteAllItems @ 0x180071D78 (DSA_DeleteAllItems.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ?Reset@CBrowserProgressAggregator@@UEAAJXZ @ 0x180079670 (-Reset@CBrowserProgressAggregator@@UEAAJXZ.c)
 *     DSA_GetItemPtr @ 0x18009D820 (DSA_GetItemPtr.c)
 *     DSA_Destroy @ 0x18009F83C (DSA_Destroy.c)
 *     ?Release@CBrowserProgressAggregatorConnector@@UEAAKXZ @ 0x1800B4E40 (-Release@CBrowserProgressAggregatorConnector@@UEAAKXZ.c)
 *     ??$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z @ 0x1800BD7F4 (--$SafeRelease@UIUnknown@@@@YAXPEAPEAUIUnknown@@@Z.c)
 */

void __fastcall CBrowserProgressAggregator::~CBrowserProgressAggregator(CBrowserProgressAggregator *this)
{
  int i; // esi
  struct _DSA *v3; // rcx
  int v4; // eax
  struct _DSA *v5; // r8
  struct _DSA *v6; // rcx
  struct _DPA *v7; // rcx
  struct _DSA *v8; // rcx
  struct _DPA *v9; // rcx
  PVOID ItemPtr; // rbx

  *(_QWORD *)this = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressSessionProvider'};
  *((_QWORD *)this + 1) = &CBrowserProgressAggregator::`vftable'{for `IBrowserProgressAggregator'};
  DestroyWindow(*((HWND *)this + 9));
  CBrowserProgressAggregator::Reset((CBrowserProgressAggregator *)((char *)this + 8));
  for ( i = 0; ; ++i )
  {
    v3 = (struct _DSA *)*((_QWORD *)this + 20);
    if ( v3 )
    {
      v4 = *(_DWORD *)v3;
      v5 = (struct _DSA *)*((_QWORD *)this + 20);
    }
    else
    {
      v4 = 0;
      v5 = 0LL;
    }
    if ( i >= v4 )
      break;
    ItemPtr = DSA_GetItemPtr(v5, i);
    CBrowserProgressAggregatorConnector::Release(*(CBrowserProgressAggregatorConnector **)ItemPtr);
    RevokeFromGIT(*((_DWORD *)ItemPtr + 2));
  }
  if ( v3 )
    DSA_DeleteAllItems(v3);
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 24));
  SafeRelease<IUnknown>((char *)this + 64);
  v6 = (struct _DSA *)*((_QWORD *)this + 15);
  if ( v6 )
  {
    DSA_Destroy(v6);
    *((_QWORD *)this + 15) = 0LL;
  }
  CDSA_Base<HWND__ *>::Destroy((char *)this + 152);
  v7 = (struct _DPA *)*((_QWORD *)this + 18);
  if ( v7 )
  {
    DPA_DestroyCallback(v7, DPA_ReleaseCB<IInfoBarMessage>, 0LL);
    *((_QWORD *)this + 18) = 0LL;
  }
  v8 = (struct _DSA *)*((_QWORD *)this + 20);
  if ( v8 )
  {
    DSA_Destroy(v8);
    *((_QWORD *)this + 20) = 0LL;
  }
  v9 = (struct _DPA *)*((_QWORD *)this + 18);
  if ( v9 )
  {
    DPA_DestroyCallback(
      v9,
      CDPA_Base<IInfoBarMessage,CTContainer_PolicyUnOwned<IInfoBarMessage>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 18) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 18) = 0LL;
  }
}
