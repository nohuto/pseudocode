/*
 * XREFs of ?AddDiscretionaryShareItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@QEAAJPEAUIPublishedItemDescription@@PEAH@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPublishedUsersFilesDescription::AddDiscretionaryShareItem(
        CPublishedUsersFilesDescription *this,
        struct IPublishedItemDescription *a2)
{
  HDPA *v2; // rcx
  int appended; // ebx

  v2 = (HDPA *)((char *)this + 80);
  appended = -2147467260;
  if ( !*v2 || *(int *)*v2 < 24 )
  {
    appended = CDPA_Base<IPublishedItemDescription,CTContainer_PolicyRelease<IPublishedItemDescription>>::AppendPtr(
                 v2,
                 a2);
    if ( appended >= 0 )
    {
      (*(void (__fastcall **)(struct IPublishedItemDescription *))(*(_QWORD *)a2 + 8LL))(a2);
    }
  }
  return (unsigned int)appended;
}
