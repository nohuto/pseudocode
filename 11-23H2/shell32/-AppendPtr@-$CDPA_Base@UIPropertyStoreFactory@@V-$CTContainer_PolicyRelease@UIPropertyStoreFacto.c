/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UIPropertyStoreFactory@@V?$CTContainer_PolicyRelease@UIPropertyStoreFactory@@@@@@QEAAJPEAUIPropertyStoreFactory@@PEAH@Z @ 0x1805A9500
 * Callers:
 *     ?AddUser@CPublishedItem@@UEAAJPEAUIPropertyStoreFactory@@@Z @ 0x1805A9310 (-AddUser@CPublishedItem@@UEAAJPEAUIPropertyStoreFactory@@@Z.c)
 *     ?AddUser@CPublishedItem@@UEAAJPEBG@Z @ 0x1805A9370 (-AddUser@CPublishedItem@@UEAAJPEBG@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180083154 (DPA_InsertPtr.c)
 */

__int64 __fastcall CDPA_Base<IPropertyStoreFactory,CTContainer_PolicyRelease<IPropertyStoreFactory>>::AppendPtr(
        HDPA *a1,
        void *a2)
{
  int inserted; // eax
  unsigned int v3; // ecx

  inserted = DPA_InsertPtr(*a1, 0x7FFFFFFF, a2);
  v3 = -2147024882;
  if ( inserted != -1 )
    return 0;
  return v3;
}
