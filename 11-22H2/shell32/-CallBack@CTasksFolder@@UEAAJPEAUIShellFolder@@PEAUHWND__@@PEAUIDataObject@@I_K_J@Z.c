/*
 * XREFs of ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18047DB10
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x1800216A4 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     CDefFolderMenu_MergeMenu @ 0x1801A5350 (CDefFolderMenu_MergeMenu.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802BC7E0 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18047EA1C (-GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@.c)
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x18047F448 (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z @ 0x18047F500 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18048023C (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z @ 0x180542614 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@@Z.c)
 *     DataObj_GetHIDA @ 0x180643D58 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CTasksFolder::CallBack(
        CTasksFolder *this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int StringPropertyAlloc; // ebx
  _DWORD *HIDA; // rax
  unsigned __int64 v9; // rcx
  _DWORD *v10; // r14
  int v11; // esi
  __int64 v12; // r13
  const struct _ITEMID_CHILD *v13; // rbp
  __int64 IsValid; // rax
  __int64 v15; // rax
  __int64 v16; // r15
  CTasksFolder *v17; // rcx
  int v18; // ebx
  LPVOID pv; // [rsp+40h] [rbp-68h] BYREF
  struct tagSTGMEDIUM v23; // [rsp+48h] [rbp-60h] BYREF

  StringPropertyAlloc = 0;
  if ( a5 != 1 )
  {
    if ( a5 != 2 )
    {
      if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 - 15 < 2 )
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (WCHAR *)a6,
                               (char *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_18070B820);
      else
        return (unsigned int)-2147467263;
    }
    HIDA = (_DWORD *)DataObj_GetHIDA(a4, &v23, a3);
    v10 = HIDA;
    if ( !HIDA )
      return (unsigned int)StringPropertyAlloc;
    v11 = *HIDA - 1;
    if ( v11 < 0 )
    {
LABEL_26:
      ReleaseStgMediumHGLOBAL((const void *)v9, &v23);
      return (unsigned int)StringPropertyAlloc;
    }
    v12 = (unsigned int)*HIDA;
    while ( 1 )
    {
      v13 = 0LL;
      if ( (unsigned int)v11 < *v10 )
        v13 = (const struct _ITEMID_CHILD *)((char *)v10 + (unsigned int)v10[v12 + 1]);
      IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(v13);
      v9 = IsValid + 14;
      v15 = -IsValid;
      v16 = v9 & -(__int64)(v15 != 0);
      if ( !v16 )
      {
        StringPropertyAlloc = -2147024809;
        goto LABEL_25;
      }
      if ( !*(_BYTE *)((v9 & -(__int64)(v15 != 0)) + 0x21) )
        break;
      if ( a6 != 25 && a6 != 32 )
        goto LABEL_21;
      CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v9, v13, 1);
      StringPropertyAlloc = CTasksFolder::_ExecuteApplet(v17, v13, a3);
LABEL_25:
      v12 = (unsigned int)(v12 - 1);
      if ( --v11 < 0 )
        goto LABEL_26;
    }
    if ( a6 == 25 )
    {
      StringPropertyAlloc = GetStringPropertyAlloc(
                              (struct IShellFolder2 *)this - 2,
                              v13,
                              &stru_18077D020,
                              (unsigned __int16 **)&pv);
      if ( StringPropertyAlloc >= 0 )
      {
        CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v9, v13, 0);
        StringPropertyAlloc = CControlPanelTasks::ExecuteTask(
                                *((IUnknown **)this + 5),
                                (const unsigned __int16 *)pv,
                                *(_BYTE *)(v16 + 32),
                                v13);
        CoTaskMemFree(pv);
      }
      goto LABEL_25;
    }
LABEL_21:
    StringPropertyAlloc = 1;
    goto LABEL_25;
  }
  v18 = *(_DWORD *)(a7 + 12);
  CDefFolderMenu_MergeMenu(g_hinst, 351, 0, a7);
  if ( (a6 & 0x20) == 0 )
    SetMenuDefaultItem(*(HMENU *)a7, v18 + 25, 0);
  return 1;
}
