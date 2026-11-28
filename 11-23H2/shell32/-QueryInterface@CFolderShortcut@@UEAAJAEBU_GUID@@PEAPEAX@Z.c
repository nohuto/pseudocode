/*
 * XREFs of ?QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801CA870
 * Callers:
 *     ?QueryInterface@CFolderShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178500 (-QueryInterface@CFolderShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178520 (-QueryInterface@CFolderShortcut@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178540 (-QueryInterface@CFolderShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178560 (-QueryInterface@CFolderShortcut@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178580 (-QueryInterface@CFolderShortcut@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801785A0 (-QueryInterface@CFolderShortcut@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801785C0 (-QueryInterface@CFolderShortcut@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801785E0 (-QueryInterface@CFolderShortcut@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178600 (-QueryInterface@CFolderShortcut@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178620 (-QueryInterface@CFolderShortcut@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178640 (-QueryInterface@CFolderShortcut@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178660 (-QueryInterface@CFolderShortcut@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180178680 (-QueryInterface@CFolderShortcut@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801786A0 (-QueryInterface@CFolderShortcut@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x1801786C0 (-QueryInterface@CFolderShortcut@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     CFolderShortcut_CreateInstance @ 0x1801CAC50 (CFolderShortcut_CreateInstance.c)
 *     ?CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804C3F40 (-CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1804C6DEC (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::QueryInterface(CFolderShortcut *this, IID *riid, void **ppv)
{
  HRESULT TargetFolder; // ebx
  void *v8; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  if ( IsEqualGUID(riid, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449) )
  {
    TargetFolder = CFolderShortcut::_GetTargetFolder(this, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v8);
    if ( TargetFolder >= 0 )
    {
      TargetFolder = QISearch(this, &stru_18070C310, riid, ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    return (unsigned int)QISearch(this, &stru_18070C310, riid, ppv);
  }
  return (unsigned int)TargetFolder;
}
