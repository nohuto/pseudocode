/*
 * XREFs of ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804AFD30
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x18006A9D0 (SHCreateDefaultContextMenu.c)
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     SHCreateDataObject @ 0x1802C1920 (SHCreateDataObject.c)
 *     CreateInfoTipFromItem2 @ 0x1802DF9B0 (CreateInfoTipFromItem2.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1804AF4A0 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z @ 0x1804AF8A4 (-GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1804B0E5C (-_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x1804B1EE8 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804B1F78 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1804B20D4 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 *     ControlExtractIcon_CreateInstance @ 0x1805B6A24 (ControlExtractIcon_CreateInstance.c)
 */

__int64 __fastcall CControlPanelFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *rguid1,
        unsigned int *a6,
        void **ppv)
{
  int ModuleMapped; // ebx
  const struct _IDCONTROL *v11; // r15
  __int64 v12; // r9
  unsigned int v14; // r8d
  _QWORD *v15; // rax
  unsigned int v16; // esi
  IID *riid; // [rsp+20h] [rbp-E0h]
  unsigned int v19[4]; // [rsp+40h] [rbp-C0h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v21[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszStart[512]; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned __int16 v23[560]; // [rsp+6B0h] [rbp+5B0h] BYREF

  *(_QWORD *)v19 = a2;
  ModuleMapped = -2147024809;
  *ppv = 0LL;
  if ( a3 )
  {
    if ( a4 )
    {
      v11 = CControlPanelFolder::_IsValid(*a4);
      if ( v11 )
      {
        if ( IsEqualGUID(rguid1, &IID_IExtractIconA) || IsEqualGUID(rguid1, &IID_IExtractIconW) )
        {
          ModuleMapped = CControlPanelFolder::GetModuleMapped(v11, 0, pszStart, v12, v19, v21, 0x104u);
          if ( ModuleMapped >= 0 )
          {
            if ( v21[0] || (ModuleMapped = CControlPanelFolder::GetDisplayName(v11, v21), ModuleMapped >= 0) )
            {
              v16 = v19[0];
              if ( !v19[0] && !CControlPanelFolder::_IsRegisteredCPLApplet((CControlPanelFolder *)(this - 32), pszStart) )
                v16 = -1;
              LODWORD(riid) = v16;
              ModuleMapped = StringCchPrintfW(v23, 554LL, L"%s,%d,%s", pszStart, riid, v21);
              if ( ModuleMapped >= 0 )
              {
                if ( !StrChrW(pszStart, 0x2Cu) )
                {
                  CControlPanelFolder::_IsWowCPL(v11);
                  return (unsigned int)ControlExtractIcon_CreateInstance(v23, (__int64)ppv);
                }
                return (unsigned int)-2147024809;
              }
            }
          }
        }
        else
        {
          if ( IsEqualGUID(rguid1, &IID_IContextMenu) )
          {
            pdcm.hwnd = *(HWND *)v19;
            if ( this == 32 )
              pdcm.pcmcb = 0LL;
            else
              pdcm.pcmcb = (IContextMenuCB *)(this + 24);
            pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 72);
            pdcm.cidl = a3;
            pdcm.apidl = (LPCITEMIDLIST *)a4;
            pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
            pdcm.punkAssociationInfo = 0LL;
            pdcm.cKeys = 0;
            pdcm.aKeys = 0LL;
            return (unsigned int)SHCreateDefaultContextMenu(&pdcm, rguid1, ppv);
          }
          if ( IsEqualGUID(rguid1, &IID_IDataObject) )
            return (unsigned int)SHCreateDataObject(
                                   *(LPCITEMIDLIST *)(this + 72),
                                   a3,
                                   (LPCITEMIDLIST *)a4,
                                   0LL,
                                   rguid1,
                                   ppv);
          if ( IsEqualGUID(rguid1, &IID_IQueryInfo) )
          {
            ModuleMapped = CControlPanelFolder::_GetDescription(v11, pszStart, v14);
            if ( ModuleMapped >= 0 )
              return (unsigned int)CreateInfoTipFromItem2(0LL, 0LL, 0LL, (char *)pszStart, rguid1, ppv);
          }
          else if ( IsEqualGUID(rguid1, &IID_IEnumAssocHandlers) )
          {
            v15 = operator new(0x10uLL);
            if ( v15 )
            {
              v15[1] = 1LL;
              *v15 = &CControlPanelEnumHandlers::`vftable';
            }
            else
            {
              v15 = 0LL;
            }
            *ppv = v15;
            return v15 == 0LL ? 0x8007000E : 0;
          }
          else
          {
            return (unsigned int)-2147467262;
          }
        }
      }
    }
  }
  return (unsigned int)ModuleMapped;
}
