/*
 * XREFs of ?AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z
 * Callers:
 *     ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJPEAU_ITEMID_CHILD@@PEAH@Z
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z
 *     ?SignalDone@CEventResult@@QEAAXJ@Z
 *     _guard_xfg_dispatch_icall_nop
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
    {
      CEventResult::SignalDone(*((CEventResult **)this + 4), 0);
    }
  }
  else
  {
    appended = -2147024882;
  }
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 32LL))(*((_QWORD *)this + 1));
  return (unsigned int)appended;
}
