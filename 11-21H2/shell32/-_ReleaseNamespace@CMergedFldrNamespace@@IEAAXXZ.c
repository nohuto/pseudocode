/*
 * XREFs of ?_ReleaseNamespace@CMergedFldrNamespace@@IEAAXXZ @ 0x1803D92A8
 * Callers:
 *     ?SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@KI@Z @ 0x18016F016 (-SetNamespace@CMergedFldrNamespace@@QEAAJPEAUIShellFolder2@@PEBU_GUID@@PEAUIShellFolder@@PEBU_IT.c)
 *     ??_GCMergedFldrNamespace@@QEAAPEAXI@Z @ 0x1803D3B18 (--_GCMergedFldrNamespace@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z @ 0x1800ED208 (--$SafeRelease@UIShellFolder@@@@YAXPEAPEAUIShellFolder@@@Z.c)
 *     ?SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z @ 0x1803D6818 (-SetWrapper@@YAXPEAUIShellFolder@@PEAUIShellFolder2@@@Z.c)
 */

void __fastcall CMergedFldrNamespace::_ReleaseNamespace(CMergedFldrNamespace *this)
{
  struct IShellFolder *v2; // rcx

  v2 = *(struct IShellFolder **)this;
  if ( v2 )
    SetWrapper(v2, 0LL);
  SafeRelease<IShellFolder>((__int64 *)this);
  CoTaskMemFree(*((LPVOID *)this + 3));
  *((_QWORD *)this + 3) = 0LL;
  *((_DWORD *)this + 8) = 0;
  *(GUID *)((char *)this + 8) = GUID_NULL;
}
