/*
 * XREFs of ?_FreeStorageInterface@@YAXPEAU_storageinterface@@@Z
 * Callers:
 *     ?SHOLEMerge@@YAJAEBU_GUID@@PEAUIReconcileInitiator@@PEAPEAUIShellItem@@_KKPEAUHWND__@@4PEAJ@Z
 * Callees:
 *     ??$SafeRelease@UIStorage@@@@YAXPEAPEAUIStorage@@@Z
 *     ??$SafeRelease@UIStream@@@@YAXPEAPEAUIStream@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

void __fastcall _FreeStorageInterface(struct _storageinterface *a1)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rcx

  v2 = *(_QWORD *)a1;
  *(_QWORD *)a1 = 0LL;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *((_QWORD *)a1 + 2);
  *((_QWORD *)a1 + 2) = 0LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  v4 = *((_QWORD *)a1 + 4);
  *((_QWORD *)a1 + 4) = 0LL;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  SafeRelease<IStorage>((__int64 *)a1 + 3);
  SafeRelease<IStream>((__int64 *)a1 + 5);
  CoTaskMemFree(*((LPVOID *)a1 + 1));
}
