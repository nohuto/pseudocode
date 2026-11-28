/*
 * XREFs of ?AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z @ 0x18057A3F8
 * Callers:
 *     ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z @ 0x18057F4AC (-_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z.c)
 * Callees:
 *     ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x18006C524 (-SignalDone@CEventResult@@QEAAXJ@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x1800771C4 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJPEAU_ITEMID_CHILD@@PEAH@Z @ 0x1801BF176 (-AppendPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJPEA.c)
 */

__int64 __fastcall CEnumLock::AddItem(CEnumLock *this, struct _ITEMID_CHILD *a2)
{
  int **v4; // rdi
  int appended; // ebx

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 24LL))(*((_QWORD *)this + 1));
  v4 = (int **)((char *)this + 16);
  if ( *((_QWORD *)this + 2)
    || CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 2, 128) )
  {
    appended = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::AppendPtr((HDPA *)this + 2, a2);
    if ( appended >= 0 && *v4 && **v4 > 50 )
      CEventResult::SignalDone(*((CEventResult **)this + 4), 0);
  }
  else
  {
    appended = -2147024882;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
  return (unsigned int)appended;
}
