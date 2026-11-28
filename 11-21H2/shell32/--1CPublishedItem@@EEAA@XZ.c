/*
 * XREFs of ??1CPublishedItem@@EEAA@XZ @ 0x180510DA0
 * Callers:
 *     ??_ECPublishedItem@@EEAAPEAXI@Z @ 0x18051127C (--_ECPublishedItem@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z @ 0x180030B28 (--$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z.c)
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     DPA_Destroy @ 0x180075118 (DPA_Destroy.c)
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z @ 0x1800E4E04 (--$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z.c)
 */

void __fastcall CPublishedItem::~CPublishedItem(CPublishedItem *this)
{
  struct _DPA *v2; // rcx

  *(_QWORD *)this = &CPublishedItem::`vftable'{for `IPublishedItemDescription'};
  *((_QWORD *)this + 1) = &CPublishedItem::`vftable'{for `IResolvableObject'};
  *((_QWORD *)this + 2) = &CPublishedItem::`vftable'{for `IPropertyStoreFactory'};
  *((_QWORD *)this + 3) = &CPublishedItem::`vftable'{for `IPersistStream'};
  *((_QWORD *)this + 4) = &CPublishedItem::`vftable'{for `IPublishedDataPrivate'};
  *((_QWORD *)this + 7) = &CPublishedItem::`vftable'{for `IPublishedItemDescriptionPriv'};
  SafeRelease<IShellItem>((__int64 *)this + 9);
  SafeRelease<IShellLinkW>((__int64 *)this + 10);
  v2 = (struct _DPA *)*((_QWORD *)this + 11);
  if ( v2 )
  {
    DPA_DestroyCallback(
      v2,
      CDPA_Base<IPropertyStoreFactory,CTContainer_PolicyRelease<IPropertyStoreFactory>>::_StandardDestroyCB,
      0LL);
    *((_QWORD *)this + 11) = 0LL;
    DPA_Destroy(0LL);
    *((_QWORD *)this + 11) = 0LL;
  }
  CPublishBase::~CPublishBase((CPublishedItem *)((char *)this + 16));
}
