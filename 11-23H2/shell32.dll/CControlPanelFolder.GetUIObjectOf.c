/*
 * XREFs of ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z
 *     ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     ControlExtractIcon_CreateInstance
 *     CreateInfoTipFromItem2
 *     IsEqualGUID
 *     SHCreateDataObject
 *     SHCreateDefaultContextMenu
 */

__int64 __fastcall CControlPanelFolder::GetUIObjectOf(
        unsigned __int64 this,
        HWND a2,
        UINT a3,
        const struct _ITEMIDLIST_RELATIVE **a4,
        struct _GUID *riid,
        unsigned int *a6,
        void **ppv)
{
  int ModuleMapped; // ebx
  const struct _IDCONTROL *v11; // r15
  __int64 v12; // r9
  _QWORD *v14; // rax
  int v15; // esi
  char IsWowCPL; // al
  IID *v18; // [rsp+20h] [rbp-E0h]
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
        if ( IsEqualGUID(riid, &IID_IExtractIconA) || IsEqualGUID(riid, &IID_IExtractIconW) )
        {
          ModuleMapped = CControlPanelFolder::GetModuleMapped(v11, 0, pszStart, v12, v19, v21, 0x104u);
          if ( ModuleMapped >= 0 )
          {
            if ( v21[0] || (ModuleMapped = CControlPanelFolder::GetDisplayName(v11, v21), ModuleMapped >= 0) )
            {
              v15 = v19[0];
              if ( !v19[0] && !CControlPanelFolder::_IsRegisteredCPLApplet((CControlPanelFolder *)(this - 32), pszStart) )
              {
                v15 = -1;
              }
              LODWORD(v18) = v15;
              ModuleMapped = StringCchPrintfW(v23, 554LL, L"%s,%d,%s", pszStart, v18, v21);
              if ( ModuleMapped >= 0 )
              {
                if ( !StrChrW(pszStart, 0x2Cu) )
                {
                  IsWowCPL = CControlPanelFolder::_IsWowCPL(v11);
                  return (unsigned int)ControlExtractIcon_CreateInstance(
                                         (char *)v23,
                                         v15,
                                         IsWowCPL,
                                         (__int64)riid,
                                         (__int64)ppv);
                }
                return (unsigned int)-2147024809;
              }
            }
          }
        }
        else
        {
          if ( IsEqualGUID(riid, &IID_IContextMenu) )
          {
            pdcm.hwnd = *(HWND *)v19;
            if ( this == 32 )
            {
              pdcm.pcmcb = 0LL;
            }
            else
            {
              pdcm.pcmcb = (IContextMenuCB *)(this + 24);
            }
            pdcm.pidlFolder = *(LPCITEMIDLIST *)(this + 72);
            pdcm.cidl = a3;
            pdcm.apidl = (LPCITEMIDLIST *)a4;
            pdcm.psf = (IShellFolder *)(this & -(__int64)(this != 32));
            pdcm.punkAssociationInfo = 0LL;
            pdcm.cKeys = 0;
            pdcm.aKeys = 0LL;
            return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
          }
          if ( IsEqualGUID(riid, &IID_IDataObject) )
          {
            return (unsigned int)SHCreateDataObject(
                                   *(LPCITEMIDLIST *)(this + 72),
                                   a3,
                                   (LPCITEMIDLIST *)a4,
                                   0LL,
                                   riid,
                                   ppv);
          }
          if ( IsEqualGUID(riid, &IID_IQueryInfo) )
          {
            ModuleMapped = CControlPanelFolder::_GetDescription(v11, pszStart);
            if ( ModuleMapped >= 0 )
            {
              return (unsigned int)CreateInfoTipFromItem2(0LL, 0LL, 0LL, (char *)pszStart, riid, ppv);
            }
          }
          else if ( IsEqualGUID(riid, &IID_IEnumAssocHandlers) )
          {
            v14 = operator new(0x10uLL);
            if ( v14 )
            {
              v14[1] = 1LL;
              *v14 = &CControlPanelEnumHandlers::`vftable';
            }
            else
            {
              v14 = 0LL;
            }
            *ppv = v14;
            return v14 == 0LL ? 0x8007000E : 0;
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
