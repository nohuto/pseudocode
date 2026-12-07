/*
 * XREFs of ??1CPublishedItem@@EEAA@XZ
 * Callers:
 *     ??_ECPublishedItem@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIShellItem@@@@YAXPEAPEAUIShellItem@@@Z
 *     ??$SafeRelease@UIShellLinkW@@@@YAXPEAPEAUIShellLinkW@@@Z
 *     ??1CPublishBase@@MEAA@XZ
 *     DPA_Destroy
 *     DPA_DestroyCallback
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
