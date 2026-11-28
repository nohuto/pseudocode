/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@QEAAJPEAUIPublishedItemDescription@@PEAH@Z @ 0x1805A9E10
 * Callers:
 *     ?AddDelegate@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z @ 0x1805A9A80 (-AddDelegate@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z.c)
 *     ?AddDiscretionaryShareItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z @ 0x1805A9AE0 (-AddDiscretionaryShareItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@.c)
 *     ?AddItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z @ 0x1805A9B40 (-AddItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x180088D54 (DPA_InsertPtr.c)
 */

__int64 __fastcall CDPA_Base<IPublishedItemDescription,CTContainer_PolicyRelease<IPublishedItemDescription>>::AppendPtr(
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
