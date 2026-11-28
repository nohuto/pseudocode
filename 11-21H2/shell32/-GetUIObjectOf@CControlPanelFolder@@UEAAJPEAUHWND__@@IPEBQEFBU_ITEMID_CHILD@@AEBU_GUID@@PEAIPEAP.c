/*
 * XREFs of ?GetUIObjectOf@CControlPanelFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x18042A5B0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDefaultContextMenu @ 0x180030B60 (SHCreateDefaultContextMenu.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18008A760 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     SHCreateDataObject @ 0x18027C850 (SHCreateDataObject.c)
 *     CreateInfoTipFromItem2 @ 0x180291370 (CreateInfoTipFromItem2.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x180429CC0 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z @ 0x18042A0D4 (-GetModuleMapped@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGIPEAI2I@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x18042B65C (-_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z @ 0x18042C418 (-_IsRegisteredCPLApplet@CControlPanelFolder@@AEAA_NPEBG@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18042C4D4 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x18042C630 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 *     ControlExtractIcon_CreateInstance @ 0x18051EA98 (ControlExtractIcon_CreateInstance.c)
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
  int Description; // ebx
  unsigned int v11; // r8d
  __int64 v12; // r9
  const struct _IDCONTROL *v13; // r15
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  _QWORD *v21; // rax
  unsigned int v22; // esi
  IID *v24; // [rsp+20h] [rbp-E0h]
  unsigned int v25[4]; // [rsp+40h] [rbp-C0h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v27[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszStart[512]; // [rsp+2B0h] [rbp+1B0h] BYREF
  unsigned __int16 v29[560]; // [rsp+6B0h] [rbp+5B0h] BYREF

  *(_QWORD *)v25 = a2;
  Description = -2147024809;
  *ppv = 0LL;
  if ( a3 )
  {
    if ( a4 )
    {
      v13 = CControlPanelFolder::_IsValid(*a4);
      if ( v13 )
      {
        v14 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconA.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconA.Data1 )
          v14 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconA.Data4;
        if ( !v14 )
          goto LABEL_34;
        v15 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IExtractIconW.Data1;
        if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IExtractIconW.Data1 )
          v15 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IExtractIconW.Data4;
        if ( v15 )
        {
          v16 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IContextMenu.Data1;
          if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IContextMenu.Data1 )
            v16 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IContextMenu.Data4;
          if ( !v16 )
          {
            pdcm.hwnd = *(HWND *)v25;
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
            return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
          }
          v18 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IDataObject.Data1;
          if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IDataObject.Data1 )
            v18 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IDataObject.Data4;
          if ( !v18 )
            return (unsigned int)SHCreateDataObject(
                                   *(LPCITEMIDLIST *)(this + 72),
                                   a3,
                                   (LPCITEMIDLIST *)a4,
                                   0LL,
                                   riid,
                                   ppv);
          v19 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IQueryInfo.Data1;
          if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IQueryInfo.Data1 )
            v19 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IQueryInfo.Data4;
          if ( v19 )
          {
            v20 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IEnumAssocHandlers.Data1;
            if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IEnumAssocHandlers.Data1 )
              v20 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IEnumAssocHandlers.Data4;
            if ( v20 )
            {
              return (unsigned int)-2147467262;
            }
            else
            {
              v21 = operator new(0x10uLL);
              if ( v21 )
              {
                v21[1] = 1LL;
                *v21 = &CControlPanelEnumHandlers::`vftable';
              }
              else
              {
                v21 = 0LL;
              }
              *ppv = v21;
              return v21 == 0LL ? 0x8007000E : 0;
            }
          }
          else
          {
            Description = CControlPanelFolder::_GetDescription(v13, pszStart, v11);
            if ( Description >= 0 )
              return (unsigned int)CreateInfoTipFromItem2(0LL, 0LL, 0LL, (char *)pszStart, riid, ppv);
          }
        }
        else
        {
LABEL_34:
          Description = CControlPanelFolder::GetModuleMapped(v13, 0, pszStart, v12, v25, v27, 0x104u);
          if ( Description >= 0 )
          {
            if ( v27[0] || (Description = CControlPanelFolder::GetDisplayName(v13, v27), Description >= 0) )
            {
              v22 = v25[0];
              if ( !v25[0] && !CControlPanelFolder::_IsRegisteredCPLApplet((CControlPanelFolder *)(this - 32), pszStart) )
                v22 = -1;
              LODWORD(v24) = v22;
              Description = StringCchPrintfW(v29, 554LL, L"%s,%d,%s", pszStart, v24, v27);
              if ( Description >= 0 )
              {
                if ( !StrChrW(pszStart, 0x2Cu) )
                {
                  CControlPanelFolder::_IsWowCPL(v13);
                  return (unsigned int)ControlExtractIcon_CreateInstance(v29, (__int64)ppv);
                }
                return (unsigned int)-2147024809;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)Description;
}
