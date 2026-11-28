/*
 * XREFs of ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804CE4B0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x18006B5E0 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??$SafeRelease@UIDefaultExtractIconInit@@@@YAXPEAPEAUIDefaultExtractIconInit@@@Z @ 0x1801A495E (--$SafeRelease@UIDefaultExtractIconInit@@@@YAXPEAPEAUIDefaultExtractIconInit@@@Z.c)
 *     SHCreateDataObject @ 0x1802C1780 (SHCreateDataObject.c)
 *     SHCreateDefaultExtractIcon @ 0x180352090 (SHCreateDefaultExtractIcon.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CF9D0 (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CCommandFolder::GetUIObjectOf(
        CCommandFolder *this,
        HWND a2,
        __int64 a3,
        LPCITEMIDLIST *a4,
        const struct _GUID *rguid1,
        unsigned int *a6,
        void **ppv)
{
  HRESULT CommandFromItemID; // ebx
  __int64 v9; // r10
  UINT v10; // r11d
  HWND v12; // r8
  __int64 v13; // r10
  UINT v14; // r11d
  CCommandFolder *v15; // r10
  int v16; // eax
  unsigned int v17; // edi
  __int64 (__fastcall *v18)(void *, LPWSTR, _QWORD); // rbx
  unsigned int v19; // eax
  DEFCONTEXTMENU pdcm; // [rsp+30h] [rbp-61h] BYREF
  void *v22; // [rsp+80h] [rbp-11h] BYREF
  LPWSTR pszIconFile; // [rsp+88h] [rbp-9h] BYREF
  void *v24; // [rsp+90h] [rbp-1h] BYREF
  int v25; // [rsp+98h] [rbp+7h] BYREF

  *ppv = 0LL;
  CommandFromItemID = -2147467263;
  if ( IsEqualGUID(rguid1, &IID_IDataObject) )
    return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(v9 + 64), v10, a4, 0LL, rguid1, ppv);
  if ( IsEqualGUID(&IID_IContextMenu, rguid1) )
  {
    pdcm.hwnd = v12;
    if ( v13 )
      pdcm.pcmcb = (IContextMenuCB *)(v13 + 16);
    else
      pdcm.pcmcb = 0LL;
    pdcm.pidlFolder = 0LL;
    pdcm.punkAssociationInfo = 0LL;
    pdcm.cKeys = 0;
    pdcm.aKeys = 0LL;
    pdcm.psf = (IShellFolder *)v13;
    pdcm.cidl = v14;
    pdcm.apidl = a4;
    return (unsigned int)SHCreateDefaultContextMenu(&pdcm, rguid1, ppv);
  }
  if ( v14 == 1 && (IsEqualGUID(rguid1, &IID_IExtractIconA) || IsEqualGUID(rguid1, &IID_IExtractIconW)) )
  {
    CommandFromItemID = CCommandFolder::_GetCommandFromItemID(
                          v15,
                          (const struct _ITEMID_CHILD *)*a4,
                          &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                          &v24);
    if ( CommandFromItemID >= 0 )
    {
      v16 = (*(__int64 (__fastcall **)(void *, _QWORD, LPWSTR *))(*(_QWORD *)v24 + 32LL))(v24, 0LL, &pszIconFile);
      CommandFromItemID = v16;
      if ( v16 >= 0 )
      {
        if ( v16 )
        {
          CommandFromItemID = -2147467259;
        }
        else
        {
          v17 = 2;
          if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v24 + 72LL))(v24, &v25) >= 0 )
            v17 = (v25 & 0x10) != 0 ? 514 : 1026;
          CommandFromItemID = SHCreateDefaultExtractIcon(&GUID_41ded17d_d6b3_4261_997d_88c60e4b1d58, &v22);
          if ( CommandFromItemID >= 0 )
          {
            CommandFromItemID = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v22 + 24LL))(v22, v17);
            if ( CommandFromItemID >= 0 )
            {
              v18 = *(__int64 (__fastcall **)(void *, LPWSTR, _QWORD))(*(_QWORD *)v22 + 40LL);
              v19 = PathParseIconLocationW(pszIconFile);
              CommandFromItemID = v18(v22, pszIconFile, v19);
              if ( CommandFromItemID >= 0 )
                CommandFromItemID = (**(__int64 (__fastcall ***)(void *, const struct _GUID *, void **))v22)(
                                      v22,
                                      rguid1,
                                      ppv);
            }
          }
          SafeRelease<IDefaultExtractIconInit>((__int64 *)&v22);
        }
        CoTaskMemFree(pszIconFile);
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)v24 + 16LL))(v24);
    }
  }
  return (unsigned int)CommandFromItemID;
}
