/*
 * XREFs of ?_InsertOrderItem@CLegacyViewState@@AEAAJPEFBU_ITEMID_CHILD@@H@Z @ 0x180526E78
 * Callers:
 *     ?_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z @ 0x180526EF8 (-_LoadOrderBlob@CLegacyViewState@@AEAAXPEAVCListViewHost@@KPEAUIStream@@@Z.c)
 * Callees:
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006F548 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1800D5794 (-SHILCloneFirst@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJPEAU_ITEMID_CHILD@@PEAH@Z @ 0x18038AE18 (-AppendPtr@-$CDPA_Base@U_ITEMID_CHILD@@V-$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@QEAAJPEA.c)
 */

__int64 __fastcall CLegacyViewState::_InsertOrderItem(CLegacyViewState *this, const ITEMIDLIST *a2)
{
  HDPA *v2; // rdi
  int appended; // ebx
  LPVOID pv; // [rsp+30h] [rbp+8h] BYREF

  v2 = (HDPA *)((char *)this + 8);
  if ( *((_QWORD *)this + 1)
    || (CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 1, 16), *v2) )
  {
    appended = SHILCloneFirst(a2, (struct _ITEMID_CHILD **)&pv);
    if ( appended >= 0 )
    {
      appended = CDPA_Base<_ITEMID_CHILD,CTContainer_PolicyUnOwned<_ITEMID_CHILD>>::AppendPtr(v2, pv);
      if ( appended < 0 )
        CoTaskMemFree(pv);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)appended;
}
