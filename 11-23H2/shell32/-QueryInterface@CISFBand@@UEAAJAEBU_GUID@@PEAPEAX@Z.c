/*
 * XREFs of ?QueryInterface@CISFBand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801DEE60
 * Callers:
 *     ?QueryInterface@CISFBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182380 (-QueryInterface@CISFBand@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801823A0 (-QueryInterface@CISFBand@@WBAI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801823C0 (-QueryInterface@CISFBand@@WBBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801823E0 (-QueryInterface@CISFBand@@WBBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182400 (-QueryInterface@CISFBand@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182420 (-QueryInterface@CISFBand@@WBOA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182440 (-QueryInterface@CISFBand@@WBOI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182460 (-QueryInterface@CISFBand@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182480 (-QueryInterface@CISFBand@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801824A0 (-QueryInterface@CISFBand@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801824C0 (-QueryInterface@CISFBand@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801824E0 (-QueryInterface@CISFBand@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182500 (-QueryInterface@CISFBand@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182520 (-QueryInterface@CISFBand@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182540 (-QueryInterface@CISFBand@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CISFBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180182560 (-QueryInterface@CISFBand@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CQuickLinks@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18066BE60 (-QueryInterface@CQuickLinks@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CQuickLinks_CreateInstance @ 0x18066C440 (CQuickLinks_CreateInstance.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CISFBand::QueryInterface(CISFBand *this, GUID *rguid1, void **ppv)
{
  HRESULT v6; // r9d

  v6 = QISearch(this, &stru_1807111D0, rguid1, ppv);
  if ( v6 < 0 )
  {
    v6 = QISearch(this, &stru_1806C90A0, rguid1, ppv);
    if ( v6 < 0 )
      v6 = QISearch((char *)this + 104, &stru_1806E36B0, rguid1, ppv);
  }
  if ( !v6 || !IsEqualGUID(rguid1, &CLSID_ISFBand) )
    return (unsigned int)v6;
  *ppv = this;
  (*(void (__fastcall **)(CISFBand *))(*(_QWORD *)this + 8LL))(this);
  return 0LL;
}
