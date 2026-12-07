/*
 * XREFs of ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ
 *     ??I?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIUnknown@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NXZ
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z
 *     ?IsOS_OS_ANYSERVER@@YAHXZ
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     __security_check_cookie
 *     CDefFolderMenu_MergeMenu
 *     CPL_Open
 *     DataObj_GetHIDA
 *     HIDA_ReleaseStgMedium
 *     memset_0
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
  struct _IDA *v11; // rax
  const void *v12; // rcx
  const struct _IDA *v13; // r14
  UINT cidl; // esi
  const struct _ITEMIDLIST_RELATIVE *v15; // rax
  const struct _IDCONTROL *v16; // rbx
  struct IUnknown *v17; // rbx
  __int64 *v18; // rax
  struct _IDA *v19; // rax
  const struct _IDA *v20; // r14
  UINT v21; // esi
  const struct _ITEMIDLIST_RELATIVE *v22; // rax
  const struct _IDCONTROL *v23; // rbx
  __int64 v24; // r8
  struct _IDA *HIDA; // rax
  const struct _IDA *v26; // rsi
  signed int i; // edi
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  const struct _IDCONTROL *v29; // rax
  int v30; // esi
  HMENU v31; // rcx
  MENUITEMINFOW mii; // [rsp+30h] [rbp-D0h] BYREF
  struct tagSTGMEDIUM v34; // [rsp+80h] [rbp-80h] BYREF
  __int64 v35; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v36[528]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v37[528]; // [rsp+4C0h] [rbp+3C0h] BYREF

  ExecName = 0;
  if ( a5 != 1 )
  {
    switch ( a5 )
    {
      case 2u:
        HIDA = DataObj_GetHIDA(a4, &v34);
        v26 = HIDA;
        if ( !HIDA )
        {
          return (unsigned int)ExecName;
        }
        for ( i = HIDA->cidl - 1; i >= 0; --i )
        {
          IDListPtr = IDA_GetIDListPtr(v26, i);
          v29 = CControlPanelFolder::_IsValid(IDListPtr);
          if ( v29 )
          {
            if ( a6 == 25 || a6 == 32 )
            {
              ExecName = CControlPanelFolder::GetExecName(v29, 0, v37, 523LL);
              if ( ExecName >= 0 )
              {
                CPL_Open(v37, a3, a6 == 32, 0LL, 0LL);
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
        break;
      case 5u:
      case 9u:
      case 0xBu:
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (WCHAR *)a6,
                               (WCHAR *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_1806E1E50);
      case 0xCu:
        *(_OWORD *)&v34.tymed = 0LL;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1565781305>::GetImpl'::`2'::impl) )
        {
          v34.pUnkForRelease = 0LL;
          v11 = DataObj_GetHIDA(a4, &v34);
          v13 = v11;
          if ( !v11 )
          {
            return (unsigned int)ExecName;
          }
          cidl = v11->cidl;
          while ( (--cidl & 0x80000000) == 0 )
          {
            v15 = IDA_GetIDListPtr(v13, cidl);
            v16 = CControlPanelFolder::_IsValid(v15);
            if ( v16 )
            {
              if ( a6 == 25 || a6 == 32 )
              {
                memset_0(v36, 0, 0x416uLL);
                ExecName = CControlPanelFolder::GetExecName(v16, 0, v36, 523LL);
                if ( ExecName >= 0 )
                {
                  v17 = 0LL;
                  if ( *(_QWORD *)(a7 + 32) )
                  {
                    v35 = 0LL;
                    v18 = wil::com_ptr_t<IUnknown,wil::err_returncode_policy>::operator&(&v35);
                    if ( IUnknown_QueryService(
                           *(IUnknown **)(a7 + 32),
                           &IID_IVerifyingTrust,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           (void **)v18) >= 0 )
                    {
                      v17 = *(struct IUnknown **)(a7 + 32);
                    }
                    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v35);
                  }
                  CPL_Open(v36, a3, a6 == 32, 0LL, v17);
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
        }
        else
        {
          v34.pUnkForRelease = 0LL;
          v19 = DataObj_GetHIDA(a4, &v34);
          v20 = v19;
          if ( !v19 )
          {
            return (unsigned int)ExecName;
          }
          v21 = v19->cidl;
          while ( (--v21 & 0x80000000) == 0 )
          {
            v22 = IDA_GetIDListPtr(v20, v21);
            v23 = CControlPanelFolder::_IsValid(v22);
            if ( v23 )
            {
              if ( a6 == 25 || a6 == 32 )
              {
                memset_0(v37, 0, 0x416uLL);
                ExecName = CControlPanelFolder::GetExecName(v23, 0, v37, 523LL);
                if ( ExecName >= 0 )
                {
                  memset_0(v36, 0, 0x208uLL);
                  v24 = *(_QWORD *)(a7 + 24);
                  if ( v24 && *(_DWORD *)v24 >= 0x68u && (*(_DWORD *)(v24 + 4) & 0x10000) != 0 )
                  {
                    StringCchCopyW((char *)v36, 260LL, *(char **)(v24 + 88));
                  }
                  CPL_Open(v37, a3, a6 == 32, (WCHAR *)((unsigned __int64)v36 & -(__int64)(v36[0] != 0)), 0LL);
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
        }
        break;
      default:
        if ( a5 != 13 && a5 - 15 >= 2 )
        {
          return (unsigned int)-2147467263;
        }
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (WCHAR *)a6,
                               (WCHAR *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_1806E1E50);
    }
    HIDA_ReleaseStgMedium(v12, &v34);
    return (unsigned int)ExecName;
  }
  v30 = *(_DWORD *)(a7 + 12);
  CDefFolderMenu_MergeMenu(g_hinst, 360, 0, a7);
  if ( (a6 & 0x100) != 0 || (unsigned int)IsOS_OS_ANYSERVER() )
  {
    if ( *((_QWORD *)this + 9) || (int)LoadShield((HBITMAP *)this + 9) >= 0 )
    {
      memset_0(&mii, 0, sizeof(mii));
      v31 = *(HMENU *)a7;
      mii.hbmpItem = (HBITMAP)*((_QWORD *)this + 9);
      mii.cbSize = 80;
      mii.fMask = 128;
      if ( SetMenuItemInfoW(v31, v30 + 32, 0, &mii) )
      {
        SHEnableMenuCheckMarkOrBmp(*(HMENU *)a7);
      }
    }
  }
  else
  {
    DeleteMenu(*(HMENU *)a7, v30 + 32, 0);
  }
  if ( (a6 & 0x20) == 0 )
  {
    SetMenuDefaultItem(*(HMENU *)a7, v30 + 25, 0);
  }
  return 1;
}
