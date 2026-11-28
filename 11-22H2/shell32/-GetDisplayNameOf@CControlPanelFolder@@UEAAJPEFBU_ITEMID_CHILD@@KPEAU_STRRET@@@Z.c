/*
 * XREFs of ?GetDisplayNameOf@CControlPanelFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1804AF500
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1801A46F2 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x180282A40 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1803B187C (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?CPL_ModifyWowDisplayName@@YAJPEAGI@Z @ 0x1803B2224 (-CPL_ModifyWowDisplayName@@YAJPEAGI@Z.c)
 *     ?GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1804AF4A0 (-GetDisplayName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z @ 0x1804AF848 (-GetModule@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@PEAGI@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804B1F78 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z @ 0x1804B20D4 (-_IsWowCPL@CControlPanelFolder@@CA_NPEFBU_IDCONTROL@@@Z.c)
 */

__int64 __fastcall CControlPanelFolder::GetDisplayNameOf(
        unsigned __int64 this,
        const struct _ITEMID_CHILD *a2,
        __int16 a3,
        struct _STRRET *a4)
{
  int DisplayName; // ebx
  const struct _IDCONTROL *v9; // rax
  const struct _IDCONTROL *v10; // r14
  int Module; // eax
  unsigned int v12; // r9d
  struct _ITEMID_CHILD *v14; // [rsp+30h] [rbp-D0h] BYREF
  char v15[80]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR psz[528]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 v17[264]; // [rsp+4B0h] [rbp+3B0h] BYREF

  v14 = a2;
  DisplayName = -2147024809;
  v9 = CControlPanelFolder::_IsValid(a2);
  v10 = v9;
  if ( !v9 )
  {
    if ( (unsigned int)IsSelf(1, &v14) )
      return v12;
    return (unsigned int)DisplayName;
  }
  if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
  {
    DisplayName = CControlPanelFolder::GetDisplayName(v9, psz);
    if ( DisplayName < 0 )
      return (unsigned int)DisplayName;
    if ( !CControlPanelFolder::_IsWowCPL(v10) )
      goto LABEL_14;
    Module = CPL_ModifyWowDisplayName((char *)psz, 0x20Bu);
  }
  else
  {
    if ( (int)GetStringProperty(
                (struct IShellFolder2 *)(this & -(__int64)(this != 32)),
                a2,
                (const struct _tagpropertykey *)&PKEY_Software_AppId,
                psz,
                0x20Bu) >= 0 )
    {
      if ( (a3 & 1) == 0 )
      {
        DisplayName = CPL_GetControlPanelPath(CPVIEW_CLASSIC, v17);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        DisplayName = StringCchCopyW(v15, 39LL, (char *)psz);
        if ( DisplayName < 0 )
          return (unsigned int)DisplayName;
        Module = StringCchPrintfW(psz, 523LL, L"%s\\%s", v17, v15);
        goto LABEL_13;
      }
LABEL_14:
      a4->uType = 0;
      return (unsigned int)SHStrDupW(psz, &a4->pOleStr);
    }
    Module = CControlPanelFolder::GetModule(v10, psz, 0x20Bu);
  }
LABEL_13:
  DisplayName = Module;
  if ( Module >= 0 )
    goto LABEL_14;
  return (unsigned int)DisplayName;
}
