/*
 * XREFs of ?QueryInterface@CMergedFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C45F0
 * Callers:
 *     ?QueryInterface@CMergedFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175960 (-QueryInterface@CMergedFolder@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175980 (-QueryInterface@CMergedFolder@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801759A0 (-QueryInterface@CMergedFolder@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801759C0 (-QueryInterface@CMergedFolder@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801759E0 (-QueryInterface@CMergedFolder@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175A00 (-QueryInterface@CMergedFolder@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175A20 (-QueryInterface@CMergedFolder@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175A40 (-QueryInterface@CMergedFolder@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMergedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175A60 (-QueryInterface@CMergedFolder@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801C2DC0 (-QueryInterface@CCDBurnFolder@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CMergedFolder::QueryInterface(CMergedFolder *this, const struct _GUID *a2, void **a3)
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
