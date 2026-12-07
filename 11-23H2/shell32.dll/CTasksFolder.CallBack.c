/*
 * XREFs of ?CallBack@CTasksFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??I?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIUnknown@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NXZ
 *     ?_ControlPanelItemLaunchedSQM@CTasksFolder@@AEAAXPEFBU_ITEMID_CHILD@@_N@Z
 *     ?_ExecuteApplet@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUHWND__@@_N@Z
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?ExecuteTask@CControlPanelTasks@@SAJPEAUIUnknown@@PEBG_NPEFBU_ITEMID_CHILD@@2@Z
 *     ?GetStringPropertyAlloc@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAPEAG@Z
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 *     ?ReleaseStgMediumHGLOBAL@@YAXPEBXPEAUtagSTGMEDIUM@@@Z
 *     __security_check_cookie
 *     CDefFolderMenu_MergeMenu
 *     DataObj_GetHIDA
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
  __int64 *v10; // rax
  struct _IDA *HIDA; // rax
  unsigned __int64 v12; // rcx
  struct _IDA *v13; // r14
  int v14; // esi
  __int64 cidl; // r13
  ITEMIDLIST *v16; // rbp
  unsigned __int16 *v17; // rax
  __int64 v18; // r9
  __int64 v19; // rax
  __int64 v20; // r15
  __int64 v21; // r9
  __int64 v22; // r9
  int v23; // ebx
  bool v25; // [rsp+30h] [rbp-78h]
  LPVOID pv; // [rsp+48h] [rbp-60h] BYREF
  struct tagSTGMEDIUM v29; // [rsp+50h] [rbp-58h] BYREF

  StringPropertyAlloc = 0;
  if ( a5 == 1 )
  {
    v23 = *(_DWORD *)(a7 + 12);
    CDefFolderMenu_MergeMenu(g_hinst, 351, 0, a7);
    if ( (a6 & 0x20) == 0 )
    {
      SetMenuDefaultItem(*(HMENU *)a7, v23 + 25, 0);
    }
    return 1;
  }
  else
  {
    if ( a5 != 2 )
    {
      if ( a5 == 5 || a5 == 9 || a5 == 11 || a5 == 13 || a5 - 15 < 2 )
      {
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (WCHAR *)a6,
                               (WCHAR *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_1806E19D0);
      }
      else
      {
        return (unsigned int)-2147467263;
      }
    }
    v25 = 0;
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1565781305>::GetImpl'::`2'::impl)
      && this[5] )
    {
      pv = 0LL;
      v10 = wil::com_ptr_t<IUnknown,wil::err_returncode_policy>::operator&((__int64 *)&pv);
      v25 = IUnknown_QueryService(
              this[5],
              &IID_IVerifyingTrust,
              &GUID_00000000_0000_0000_c000_000000000046,
              (void **)v10) >= 0;
      ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>((__int64 *)&pv);
    }
    HIDA = DataObj_GetHIDA(a4, &v29);
    v13 = HIDA;
    if ( HIDA )
    {
      v14 = HIDA->cidl - 1;
      if ( v14 < 0 )
      {
LABEL_29:
        ReleaseStgMediumHGLOBAL((const void *)v12, &v29);
        return (unsigned int)StringPropertyAlloc;
      }
      cidl = HIDA->cidl;
      while ( 1 )
      {
        v16 = 0LL;
        if ( v14 < v13->cidl )
        {
          v16 = (ITEMIDLIST *)((char *)v13 + v13->aoffset[cidl]);
        }
        v17 = CItemIDFactory<TASKIDL,587303731>::_IsValid(&v16->mkid.cb);
        v12 = (unsigned __int64)(v17 + 7);
        v19 = -(__int64)v17;
        v20 = v12 & -(__int64)(v19 != 0);
        if ( !v20 )
        {
          StringPropertyAlloc = -2147024809;
          goto LABEL_28;
        }
        if ( !*(_BYTE *)((v12 & -(__int64)(v19 != 0)) + 0x21) )
        {
          break;
        }
        if ( a6 != 25 && a6 != 32 )
        {
          goto LABEL_24;
        }
        CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v12, (const struct _ITEMID_CHILD *)v16, 1u, v18);
        LOBYTE(v21) = v25;
        StringPropertyAlloc = CTasksFolder::_ExecuteApplet(
                                (HINSTANCE *)this - 2,
                                (const struct _ITEMID_CHILD *)v16,
                                a3,
                                v21);
LABEL_28:
        cidl = (unsigned int)(cidl - 1);
        if ( --v14 < 0 )
        {
          goto LABEL_29;
        }
      }
      if ( a6 == 25 )
      {
        StringPropertyAlloc = GetStringPropertyAlloc(
                                (struct IShellFolder2 *)this - 2,
                                (const struct _ITEMID_CHILD *)v16,
                                &stru_18073D630,
                                (unsigned __int16 **)&pv);
        if ( StringPropertyAlloc >= 0 )
        {
          CTasksFolder::_ControlPanelItemLaunchedSQM((CTasksFolder *)v12, (const struct _ITEMID_CHILD *)v16, 0, v22);
          StringPropertyAlloc = CControlPanelTasks::ExecuteTask(
                                  this[5],
                                  (const unsigned __int16 *)pv,
                                  *(_BYTE *)(v20 + 32),
                                  v16,
                                  v25);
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
