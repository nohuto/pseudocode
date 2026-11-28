/*
 * XREFs of ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x180429300
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180014994 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x180036BC0 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800F9B74 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     CDefFolderMenu_MergeMenu @ 0x180165860 (CDefFolderMenu_MergeMenu.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x1801FDA48 (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x18025A59C (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802783D0 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     CPL_Open @ 0x180288550 (CPL_Open.c)
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x180429ED4 (-GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18042C4D4 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DataObj_GetHIDA @ 0x180594674 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CControlPanelFolder::CallBack(
        CControlPanelFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int ExecName; // ebx
  const struct _IDA *HIDA; // rax
  const void *v11; // rcx
  const struct _IDA *v12; // r14
  signed int i; // edi
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  const struct _IDCONTROL *v15; // rax
  int v16; // esi
  HMENU v17; // rcx
  MENUITEMINFOW mii; // [rsp+30h] [rbp-4C8h] BYREF
  struct tagSTGMEDIUM v20; // [rsp+80h] [rbp-478h] BYREF
  unsigned __int16 v21[528]; // [rsp+A0h] [rbp-458h] BYREF

  ExecName = 0;
  if ( a5 == 1 )
  {
    v16 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 0x168u, 0, a7);
    if ( (a6 & 0x100) != 0 || (unsigned int)IsOS_OS_ANYSERVER() )
    {
      if ( *((_QWORD *)this + 9) || (int)LoadShield((HBITMAP *)this + 9) >= 0 )
      {
        memset_0(&mii, 0, sizeof(mii));
        v17 = *(HMENU *)a7;
        mii.hbmpItem = (HBITMAP)*((_QWORD *)this + 9);
        mii.cbSize = 80;
        mii.fMask = 128;
        if ( SetMenuItemInfoW(v17, v16 + 32, 0, &mii) )
          SHEnableMenuCheckMarkOrBmp(*(HMENU *)a7);
      }
    }
    else
    {
      DeleteMenu(*(HMENU *)a7, v16 + 32, 0);
    }
    if ( (a6 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a7, v16 + 25, 0);
    return 1;
  }
  else if ( a5 == 2 )
  {
    HIDA = (const struct _IDA *)DataObj_GetHIDA(a4, &v20, a3);
    v12 = HIDA;
    if ( HIDA )
    {
      for ( i = HIDA->cidl - 1; i >= 0; --i )
      {
        IDListPtr = IDA_GetIDListPtr(v12, i);
        v15 = CControlPanelFolder::_IsValid(IDListPtr);
        if ( v15 )
        {
          if ( a6 == 25 || a6 == 32 )
          {
            ExecName = CControlPanelFolder::GetExecName(v15, 0, v21, 0x20Bu);
            if ( ExecName >= 0 )
            {
              CPL_Open(v21, a3, a6 == 32);
              ExecName = 0;
            }
          }
          else
          {
            ExecName = 1;
          }
        }
        else
        {
          ExecName = -2147467259;
        }
      }
      ReleaseStgMediumHGLOBAL(v11, &v20);
    }
  }
  else if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 > 0xE && a5 <= 0x10 )
  {
    return (unsigned int)HandleStandardDFM(
                           (HINSTANCE)this,
                           a5,
                           (CHAR *)a6,
                           (WCHAR *)a7,
                           (const struct ICIVERBTOIDMAP *)&off_180658510);
  }
  else
  {
    return (unsigned int)-2147467263;
  }
  return (unsigned int)ExecName;
}
