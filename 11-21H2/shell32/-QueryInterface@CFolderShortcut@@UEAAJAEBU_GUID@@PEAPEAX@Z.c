/*
 * XREFs of ?QueryInterface@CFolderShortcut@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18043F960
 * Callers:
 *     ?QueryInterface@CFolderShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142C40 (-QueryInterface@CFolderShortcut@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142C60 (-QueryInterface@CFolderShortcut@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142C80 (-QueryInterface@CFolderShortcut@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142CA0 (-QueryInterface@CFolderShortcut@@WCA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142CC0 (-QueryInterface@CFolderShortcut@@WCI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142CE0 (-QueryInterface@CFolderShortcut@@WDA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142D00 (-QueryInterface@CFolderShortcut@@WDI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142D20 (-QueryInterface@CFolderShortcut@@WEA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142D40 (-QueryInterface@CFolderShortcut@@WEI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142D60 (-QueryInterface@CFolderShortcut@@WFA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142D80 (-QueryInterface@CFolderShortcut@@WFI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142DA0 (-QueryInterface@CFolderShortcut@@WGA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142DC0 (-QueryInterface@CFolderShortcut@@WGI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142DE0 (-QueryInterface@CFolderShortcut@@WHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CFolderShortcut@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180142E00 (-QueryInterface@CFolderShortcut@@WHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18043DA50 (-CreateViewObject@CFolderShortcut@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CFolderShortcut_CreateInstance @ 0x180441350 (CFolderShortcut_CreateInstance.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180440D88 (-_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::QueryInterface(CFolderShortcut *this, IID *riid, void **ppv)
{
  __int64 v5; // rax
  HRESULT TargetFolder; // ebx
  void *v9; // [rsp+20h] [rbp-28h] BYREF

  *ppv = 0LL;
  v5 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&GUID_711b2cfd_93d1_422b_bdf4_69be923f2449.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&GUID_711b2cfd_93d1_422b_bdf4_69be923f2449.Data1 )
    v5 = *(_QWORD *)riid->Data4 - *(_QWORD *)GUID_711b2cfd_93d1_422b_bdf4_69be923f2449.Data4;
  if ( v5 )
  {
    return (unsigned int)QISearch(this, &stru_1806588C0, riid, ppv);
  }
  else
  {
    TargetFolder = CFolderShortcut::_GetTargetFolder(this, &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449, &v9);
    if ( TargetFolder >= 0 )
    {
      TargetFolder = QISearch(this, &stru_1806588C0, riid, ppv);
      (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
    }
  }
  return (unsigned int)TargetFolder;
}
