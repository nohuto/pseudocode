/*
 * XREFs of ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ @ 0x1801DCC04
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ @ 0x18032B210 (--1CExplorerBrowser@@EEAA@XZ.c)
 *     ??_GCFSNotifyHelper@@MEAAPEAXI@Z @ 0x18032B8F0 (--_GCFSNotifyHelper@@MEAAPEAXI@Z.c)
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ @ 0x18032C880 (-Destroy@CExplorerBrowser@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CFSNotifyHelper::_UnRegisterFSNotify(CFSNotifyHelper *this)
{
  ULONG v2; // ecx

  v2 = *((_DWORD *)this + 2);
  if ( v2 )
  {
    SHChangeNotifyDeregister(v2);
    *((_DWORD *)this + 2) = 0;
  }
}
