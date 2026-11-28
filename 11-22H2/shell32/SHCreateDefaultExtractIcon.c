/*
 * XREFs of SHCreateDefaultExtractIcon @ 0x180352880
 * Callers:
 *     SHCreateFileExtractIconW @ 0x1802B9480 (SHCreateFileExtractIconW.c)
 *     ?_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z @ 0x180325448 (-_LoadIcon@CPCSettingsFolder@@AEAAJPEBGHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CLayoutFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1803EE1F0 (-GetUIObjectOf@CLayoutFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z @ 0x18047D544 (-_GetCategoryIcon@CControlPanelCategoryFolder@@AEAAJW4tagCPCAT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804CEB40 (-GetUIObjectOf@CCommandFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180577200 (-GetUIObjectOf@CNetFolderUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 *     ?GetUIObjectOf@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18064B3E0 (-GetUIObjectOf@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAI.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     ?QueryInterface@CExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180352330 (-QueryInterface@CExtractIcon@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CExtractIconBase@@UEAAKXZ @ 0x1803523B0 (-Release@CExtractIconBase@@UEAAKXZ.c)
 */

HRESULT __stdcall SHCreateDefaultExtractIcon(const IID *const riid, void **ppv)
{
  _DWORD *v4; // rax
  _DWORD *v5; // rbx
  HRESULT Interface; // edi

  *ppv = 0LL;
  v4 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v4;
  if ( !v4 )
    return -2147024882;
  memset_0(v4, 0, 0x68uLL);
  v5[8] = 0;
  *(_QWORD *)v5 = &CExtractIcon::`vftable'{for `IExtractIconA'};
  v5[4] = 1;
  *((_QWORD *)v5 + 5) = 0LL;
  *((_QWORD *)v5 + 7) = 0LL;
  *((_QWORD *)v5 + 9) = 0LL;
  *((_QWORD *)v5 + 11) = 0LL;
  *((_QWORD *)v5 + 1) = &CExtractIcon::`vftable'{for `IExtractIconW'};
  *((_QWORD *)v5 + 3) = &CExtractIcon::`vftable';
  v5[12] = -1;
  v5[16] = -1;
  v5[20] = -1;
  v5[24] = -1;
  Interface = CExtractIcon::QueryInterface((CExtractIcon *)v5, (IID *)riid, ppv);
  CExtractIconBase::Release((CExtractIconBase *)v5);
  return Interface;
}
