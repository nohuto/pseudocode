/*
 * XREFs of ?QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderShortcut@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderShortcut@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderShortcut@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderShortcut@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderShortcut@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderShortcut@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderShortcut@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderShortcut@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderShortcut@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderShortcut@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderShortcut@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderShortcut@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CFolderShortcut@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     CFolderShortcut_CreateInstance
 * Callees:
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CFolderShortcut::QueryInterface(struct IUnknown *this, IID *riid, void **ppv)
{
  int TargetFolder; // ebx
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
