/*
 * XREFs of ?QueryInterface@CMergedFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMergedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CMergedFolder::QueryInterface(CMergedFolder *this, struct _GUID *a2, void **a3)
{
  HRESULT v6; // r9d

  v6 = QISearch(this, &stru_18070B720, a2, a3);
  if ( v6 < 0 && IsEqualGUID(&CLSID_MergedFolder, a2) )
  {
    *a3 = this;
    (*(void (__fastcall **)(CMergedFolder *))(*(_QWORD *)this + 8LL))(this);
    return 0;
  }
  return (unsigned int)v6;
}
