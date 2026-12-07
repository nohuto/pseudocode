/*
 * XREFs of ?AppendPtr@?$CDPA_Base@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@QEAAJPEAUIPublishedItemDescription@@PEAH@Z
 * Callers:
 *     ?AddDelegate@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z
 *     ?AddDiscretionaryShareItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z
 *     ?AddItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z
 * Callees:
 *     DPA_InsertPtr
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
  {
    return 0;
  }
  return v3;
}
