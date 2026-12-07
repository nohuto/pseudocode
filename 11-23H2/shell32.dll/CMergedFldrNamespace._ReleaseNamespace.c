/*
 * XREFs of ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ
 * Callers:
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z
 * Callees:
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z
 *     ?SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z
 */

void __fastcall CMergedFldrNamespace::_ReleaseNamespace(CMergedFldrNamespace *this)
{
  struct IShellFolder *v2; // rcx

  v2 = *(struct IShellFolder **)this;
  if ( v2 )
  {
    SetWrapper(v2, 0LL);
  }
  SafeRelease<IShellFolder>((__int64 *)this);
  CoTaskMemFree(*((LPVOID *)this + 3));
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *(GUID *)((char *)this + 8) = GUID_NULL;
}
