/*
 * XREFs of ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x18047D2F0
 * Callers:
 *     <none>
 * Callees:
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z @ 0x180024D70 (-ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NXZ @ 0x18010F984 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NX.c)
 *     ??I?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIUnknown@@XZ @ 0x180120464 (--I-$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIUnknown@@XZ.c)
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z @ 0x1801204A4 (-_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z.c)
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z @ 0x180127888 (-ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z.c)
 *     CDefFolderMenu_MergeMenu @ 0x1801A57C0 (CDefFolderMenu_MergeMenu.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802BC640 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     ?GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z @ 0x18047E27C (-GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@.c)
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z @ 0x18047ECA8 (-_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18047F94C (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 *     DataObj_GetHIDA @ 0x180643308 (DataObj_GetHIDA.c)
 */

__int64 __fastcall CTasksFolder::CallBack(
        IUnknown **this,
        struct IShellFolder *a2,
        HWND a3,
        struct IDataObject *a4,
        unsigned int a5,
        unsigned __int64 a6,
        __int64 a7)
{
  int StringPropertyAlloc; // ebx
  __int64 v10; // r8
  __int64 *v11; // rax
  _DWORD *HIDA; // rax
  unsigned __int64 v13; // rcx
  _DWORD *v14; // r14
  int v15; // esi
  __int64 v16; // r13
  const struct _ITEMID_CHILD *v17; // rbp
  __int64 IsValid; // rax
  __int64 v19; // rax
  __int64 v20; // r15
  int v21; // ebx
  bool v23; // [rsp+30h] [rbp-78h]
  LPVOID pv; // [rsp+48h] [rbp-60h] BYREF
  struct tagSTGMEDIUM v27; // [rsp+50h] [rbp-58h] BYREF

  StringPropertyAlloc = 0;
  if ( a5 == 1 )
  {
    v21 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 351, 0, a7);
    if ( (a6 & 0x20) == 0 )
      SetMenuDefaultItem(*(HMENU *)a7, v21 + 25, 0);
    return 1;
  }
  else
  {
    if ( a5 != 2 )
    {
      if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 - 15 < 2 )
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (WCHAR *)a6,
                               (char *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_1806E19D0);
      else
        return (unsigned int)-2147467263;
    }
    v23 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1565781305>::GetImpl'::`2'::impl)
      && this[5] )
    {
      pv = 0LL;
      v11 = wil::com_ptr_t<IUnknown,wil::err_returncode_policy>::operator&((__int64 *)&pv);
      v23 = IUnknown_QueryService(
              this[5],
              &IID_IVerifyingTrust,
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)v11) >= 0;
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&pv);
    }
    HIDA = (_DWORD *)DataObj_GetHIDA(a4, &v27, v10);
    v14 = HIDA;
    if ( HIDA )
    {
      v15 = *HIDA - 1;
      if ( v15 < 0 )
      {
LABEL_29:
        ReleaseStgMediumHGLOBAL((const void *)v13, &v27);
        return (unsigned int)StringPropertyAlloc;
      }
      v16 = (unsigned int)*HIDA;
      while ( 1 )
      {
        v17 = 0LL;
        if ( (unsigned int)v15 < *v14 )
          v17 = (const struct _ITEMID_CHILD *)((char *)v14 + (unsigned int)v14[v16 + 1]);
        IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(v17);
        v13 = IsValid + 14;
        v19 = -IsValid;
        v20 = v13 & -(__int64)(v19 != 0);
        if ( !v20 )
        {
          StringPropertyAlloc = -2147024809;
          goto LABEL_28;
        }
        if ( !*(_BYTE *)((v13 & -(__int64)(v19 != 0)) + 0x21) )
          break;
        if ( a6 != 25 && a6 != 32 )
          goto LABEL_24;
        CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v13, v17, 1);
        StringPropertyAlloc = CTasksFolder::_ExecuteApplet((HINSTANCE *)this - 2, v17, a3, v23);
LABEL_28:
        v16 = (unsigned int)(v16 - 1);
        if ( --v15 < 0 )
          goto LABEL_29;
      }
      if ( a6 == 25 )
      {
        StringPropertyAlloc = GetStringPropertyAlloc(
                                (struct IShellFolder2 *)this - 2,
                                v17,
                                &stru_18073D630,
                                (unsigned __int16 **)&pv);
        if ( StringPropertyAlloc >= 0 )
        {
          CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v13, v17, 0);
          StringPropertyAlloc = CControlPanelTasks::ExecuteTask(
                                  this[5],
                                  (const unsigned __int16 *)pv,
                                  *(_BYTE *)(v20 + 32),
                                  v17,
                                  v23);
          CoTaskMemFree(pv);
        }
        goto LABEL_28;
      }
LABEL_24:
      StringPropertyAlloc = 1;
      goto LABEL_28;
    }
  }
  return (unsigned int)StringPropertyAlloc;
}
