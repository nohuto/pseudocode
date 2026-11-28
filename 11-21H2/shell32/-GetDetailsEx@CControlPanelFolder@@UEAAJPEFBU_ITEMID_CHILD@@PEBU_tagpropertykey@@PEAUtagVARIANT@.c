/*
 * XREFs of ?GetDetailsEx@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x180429900
 * Callers:
 *     <none>
 * Callees:
 *     DisplayNameOfW @ 0x1800348D0 (DisplayNameOfW.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x1800F9650 (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     SHELL32_CPL_CategoryIdArrayFromVariant @ 0x180104320 (SHELL32_CPL_CategoryIdArrayFromVariant.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     ?Clear@CComVariant@ATL@@QEAAJXZ @ 0x180255F50 (-Clear@CComVariant@ATL@@QEAAJXZ.c)
 *     ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z @ 0x1803391D4 (-CPL_ModifyWowDisplayName@@YAJPEAGI@Z.c)
 *     ?Detach@CComVariant@ATL@@QEAAJPEAUtagVARIANT@@@Z @ 0x180429794 (-Detach@CComVariant@ATL@@QEAAJPEAUtagVARIANT@@@Z.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x180429CC0 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x18042B65C (-_GetDescription@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x18042B9E8 (-_GetFullCPLName@CControlPanelFolder@@CAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x18042BD18 (-_GetTemporaryAppIdForApplet@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18042C4D4 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x18042C630 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 *     ?_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARIANT@@@Z @ 0x18042CA10 (-_PropertyFromPidl@CControlPanelFolder@@AEAAJPEFBU_IDCONTROL@@AEBU_tagpropertykey@@_NPEAUtagVARI.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CControlPanelFolder::GetDetailsEx(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        const struct _tagpropertykey *a3,
        struct tagVARIANT *a4)
{
  HRESULT TemporaryAppIdForApplet; // ebx
  const struct _IDCONTROL *v9; // r15
  DWORD pid; // r14d
  __int64 v11; // rax
  unsigned int v12; // r8d
  __int64 v13; // rax
  const PROPERTYKEY *v14; // r8
  __int64 v16; // rax
  CControlPanelFolder *v17; // rcx
  unsigned int v18; // r9d
  unsigned __int16 *v19; // rcx
  __int64 v20; // rax
  __int64 v21; // rax
  unsigned int v22; // r8d
  __int64 v23; // rax
  signed int Description; // eax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  VARIANTARG v29; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v30[40]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v31[512]; // [rsp+A0h] [rbp-60h] BYREF

  TemporaryAppIdForApplet = -2147467259;
  v9 = CControlPanelFolder::_IsValid(a2);
  if ( !v9 )
    return (unsigned int)TemporaryAppIdForApplet;
  pid = a3->pid;
  if ( pid == PKEY_ControlPanel_Category.pid )
  {
    v11 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ControlPanel_Category.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ControlPanel_Category.fmtid.Data1 )
      v11 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ControlPanel_Category.fmtid.Data4;
    if ( !v11 )
    {
      if ( (int)CControlPanelFolder::_PropertyFromPidl(
                  (CControlPanelFolder *)(this - 32),
                  v9,
                  &PKEY_ControlPanel_Category,
                  1,
                  a4) < 0 )
      {
        a4->vt = 3;
        a4->lVal = 0;
      }
      memset(&v29, 0, sizeof(v29));
      v29.vt = 0;
      TemporaryAppIdForApplet = SHELL32_CPL_CategoryIdArrayFromVariant(a4, &v29, v12);
      if ( TemporaryAppIdForApplet >= 0 )
        TemporaryAppIdForApplet = ATL::CComVariant::Detach((ATL::CComVariant *)&v29, a4);
      ATL::CComVariant::Clear(&v29);
      return (unsigned int)TemporaryAppIdForApplet;
    }
  }
  if ( pid == PKEY_Software_TasksFileUrl.pid )
  {
    v13 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Software_TasksFileUrl.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Software_TasksFileUrl.fmtid.Data1 )
      v13 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Software_TasksFileUrl.fmtid.Data4;
    if ( !v13 )
    {
      v14 = &PKEY_Software_TasksFileUrl;
      return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v14, 0, a4);
    }
  }
  if ( pid == PKEY_Software_AppId.pid )
  {
    v16 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Software_AppId.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Software_AppId.fmtid.Data1 )
      v16 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Software_AppId.fmtid.Data4;
    if ( !v16 )
    {
      TemporaryAppIdForApplet = CControlPanelFolder::_PropertyFromPidl(
                                  (CControlPanelFolder *)(this - 32),
                                  v9,
                                  &PKEY_Software_AppId,
                                  0,
                                  a4);
      if ( TemporaryAppIdForApplet >= 0 )
        return (unsigned int)TemporaryAppIdForApplet;
      TemporaryAppIdForApplet = CControlPanelFolder::_GetTemporaryAppIdForApplet(v17, v9, v30, v18);
      if ( TemporaryAppIdForApplet < 0 )
        return (unsigned int)TemporaryAppIdForApplet;
      v19 = v30;
      return (unsigned int)InitVariantFromString(v19, a4);
    }
  }
  if ( pid == 3 )
  {
    v20 = *(_QWORD *)&a3->fmtid.Data1 - PKEY_ControlPanel_EnableInSafeMode;
    if ( *(_QWORD *)&a3->fmtid.Data1 == PKEY_ControlPanel_EnableInSafeMode )
      v20 = *(_QWORD *)a3->fmtid.Data4 - 0x747B698E2E2B48B8LL;
    if ( !v20 )
    {
      v14 = (const PROPERTYKEY *)&PKEY_ControlPanel_EnableInSafeMode;
      return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v14, 0, a4);
    }
  }
  if ( pid == 18 )
  {
    v21 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ApplicationName.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ApplicationName.fmtid.Data1 )
      v21 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ApplicationName.fmtid.Data4;
    if ( !v21 )
    {
      v14 = &PKEY_ApplicationName;
      return (unsigned int)CControlPanelFolder::_PropertyFromPidl((CControlPanelFolder *)(this - 32), v9, v14, 0, a4);
    }
  }
  memset_0(v31, 0, sizeof(v31));
  switch ( pid )
  {
    case 6u:
      v23 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_Comment.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_Comment.fmtid.Data1 )
        v23 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_Comment.fmtid.Data4;
      if ( !v23 )
      {
        Description = CControlPanelFolder::_GetDescription(v9, v31, v22);
        goto LABEL_55;
      }
      break;
    case 0xAu:
      v25 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ItemNameDisplay.fmtid.Data1 )
        v25 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ItemNameDisplay.fmtid.Data4;
      if ( !v25 )
      {
        TemporaryAppIdForApplet = CControlPanelFolder::GetDisplayName(v9, v31, 0x200u);
        if ( !CControlPanelFolder::_IsWowCPL(v9) )
        {
LABEL_56:
          if ( TemporaryAppIdForApplet < 0 )
            return (unsigned int)TemporaryAppIdForApplet;
          v19 = v31;
          return (unsigned int)InitVariantFromString(v19, a4);
        }
        Description = CPL_ModifyWowDisplayName((char *)v31, 0x200u);
LABEL_55:
        TemporaryAppIdForApplet = Description;
        goto LABEL_56;
      }
      break;
    case 0x1Eu:
      v26 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ParsingPath.fmtid.Data1;
      if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ParsingPath.fmtid.Data1 )
        v26 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ParsingPath.fmtid.Data4;
      if ( !v26 )
      {
        Description = DisplayNameOfW(this & -(__int64)(this != 32), (const ITEMIDLIST *)a2, 0x8000LL, v31, 0x200u);
        goto LABEL_55;
      }
      break;
  }
  if ( pid == PKEY_ControlPanel_Module.pid )
  {
    v27 = *(_QWORD *)&a3->fmtid.Data1 - *(_QWORD *)&PKEY_ControlPanel_Module.fmtid.Data1;
    if ( *(_QWORD *)&a3->fmtid.Data1 == *(_QWORD *)&PKEY_ControlPanel_Module.fmtid.Data1 )
      v27 = *(_QWORD *)a3->fmtid.Data4 - *(_QWORD *)PKEY_ControlPanel_Module.fmtid.Data4;
    if ( !v27 )
    {
      Description = CControlPanelFolder::_GetFullCPLName(v9, 0, v31, 0x200u);
      goto LABEL_55;
    }
  }
  return (unsigned int)TemporaryAppIdForApplet;
}
