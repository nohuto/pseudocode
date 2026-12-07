/*
 * XREFs of ?_UnRegisterFSNotify@CFSNotifyHelper@@IEAAXXZ
 * Callers:
 *     ??1CExplorerBrowser@@EEAA@XZ
 *     ??_GCFSNotifyHelper@@MEAAPEAXI@Z
 *     ?Destroy@CExplorerBrowser@@UEAAJXZ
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
