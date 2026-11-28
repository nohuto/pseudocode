/*
 * XREFs of ?AddDiscretionaryShareItem@CPublishedUsersFilesDescription@@UEAAJPEAUIPublishedItemDescription@@@Z @ 0x180511770
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@UIPublishedItemDescription@@V?$CTContainer_PolicyRelease@UIPublishedItemDescription@@@@@@QEAAJPEAUIPublishedItemDescription@@PEAH@Z @ 0x180511AA0 (-AppendPtr@-$CDPA_Base@UIPublishedItemDescription@@V-$CTContainer_PolicyRelease@UIPublishedItemD.c)
 */

__int64 __fastcall CPublishedUsersFilesDescription::AddDiscretionaryShareItem(
        CPublishedUsersFilesDescription *this,
        struct IPublishedItemDescription *a2)
{
  int appended; // ebx
  int *v4; // rax

  appended = -2147467260;
  v4 = (int *)*((_QWORD *)this + 10);
  if ( !v4 || *v4 < 24 )
  {
    appended = CDPA_Base<IPublishedItemDescription,CTContainer_PolicyRelease<IPublishedItemDescription>>::AppendPtr();
    if ( appended >= 0 )
      (*(void (__fastcall **)(struct IPublishedItemDescription *))(*(_QWORD *)a2 + 8LL))(a2);
  }
  return (unsigned int)appended;
}
