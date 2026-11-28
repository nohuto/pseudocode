/*
 * XREFs of ?CallBack@CControlPanelFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1804AE230
 * Callers:
 *     <none>
 * Callees:
 *     ?LoadShield@@YAJPEAPEAUHBITMAP__@@@Z @ 0x180018B64 (-LoadShield@@YAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z @ 0x180025C5C (-IDA_GetIDListPtr@@YAPEFBU_ITEMIDLIST_RELATIVE@@PEBU_IDA@@I@Z.c)
 *     ?SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z @ 0x1800289E4 (-SHEnableMenuCheckMarkOrBmp@@YAHPEAUHMENU__@@H@Z.c)
 *     ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x18006CDD0 (-IsOS_OS_ANYSERVER@@YAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18008BA10 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F05D8 (memset_0.c)
 *     ??1?$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ @ 0x1800FDC58 (--1-$CComPtr@UIWICBitmap@@@ATL@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NXZ @ 0x18010F984 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_1565781305@@@details@wil@@QEAA_NX.c)
 *     ??I?$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIUnknown@@XZ @ 0x180120464 (--I-$com_ptr_t@UIUnknown@@Uerr_returncode_policy@wil@@@wil@@QEAAPEAPEAUIUnknown@@XZ.c)
 *     CDefFolderMenu_MergeMenu @ 0x1801A57C0 (CDefFolderMenu_MergeMenu.c)
 *     ?HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z @ 0x1802BC640 (-HandleStandardDFM@@YAJPEAUHINSTANCE__@@I_K_JPEBUICIVERBTOIDMAP@@@Z.c)
 *     CPL_Open @ 0x1802D69A0 (CPL_Open.c)
 *     ?GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z @ 0x1804AF018 (-GetExecName@CControlPanelFolder@@KAJPEFBU_IDCONTROL@@_NPEAGI@Z.c)
 *     ?_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1804B18E8 (-_IsValid@CControlPanelFolder@@CAPEFAU_IDCONTROL@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     DataObj_GetHIDA @ 0x180643308 (DataObj_GetHIDA.c)
 *     HIDA_ReleaseStgMedium @ 0x180643330 (HIDA_ReleaseStgMedium.c)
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
  __int64 v11; // r8
  UINT *v12; // rax
  __int64 v13; // rcx
  const struct _IDA *v14; // r14
  UINT v15; // esi
  const struct _ITEMIDLIST_RELATIVE *v16; // rax
  const struct _IDCONTROL *v17; // rbx
  struct IUnknown *v18; // rbx
  __int64 *v19; // rax
  UINT *v20; // rax
  const struct _IDA *v21; // r14
  UINT v22; // esi
  const struct _ITEMIDLIST_RELATIVE *v23; // rax
  const struct _IDCONTROL *v24; // rbx
  __int64 v25; // r8
  const struct _IDA *HIDA; // rax
  const struct _IDA *v27; // rsi
  signed int i; // edi
  const struct _ITEMIDLIST_RELATIVE *IDListPtr; // rax
  const struct _IDCONTROL *v30; // rax
  int v31; // esi
  HMENU v32; // rcx
  MENUITEMINFOW mii; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v35; // [rsp+80h] [rbp-80h] BYREF
  __int64 v36; // [rsp+90h] [rbp-70h]
  __int64 v37; // [rsp+98h] [rbp-68h] BYREF
  unsigned __int16 v38[528]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int16 v39[528]; // [rsp+4C0h] [rbp+3C0h] BYREF

  ExecName = 0;
  if ( a5 != 1 )
  {
    switch ( a5 )
    {
      case 2u:
        HIDA = (const struct _IDA *)DataObj_GetHIDA(a4, &v35, a3);
        v27 = HIDA;
        if ( !HIDA )
          return (unsigned int)ExecName;
        for ( i = HIDA->cidl - 1; i >= 0; --i )
        {
          IDListPtr = IDA_GetIDListPtr(v27, i);
          v30 = CControlPanelFolder::_IsValid(IDListPtr);
          if ( v30 )
          {
            if ( a6 == 25 || a6 == 32 )
            {
              ExecName = CControlPanelFolder::GetExecName(v30, 0, v39, 0x20Bu);
              if ( ExecName >= 0 )
              {
                CPL_Open(v39, a3, a6 == 32, 0LL, 0LL);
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
                               (char *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_1806E1E50);
      case 0xCu:
        v35 = 0LL;
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_1565781305>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_1565781305>::GetImpl'::`2'::impl) )
        {
          v36 = 0LL;
          v12 = (UINT *)DataObj_GetHIDA(a4, &v35, v11);
          v14 = (const struct _IDA *)v12;
          if ( !v12 )
            return (unsigned int)ExecName;
          v15 = *v12;
          while ( (--v15 & 0x80000000) == 0 )
          {
            v16 = IDA_GetIDListPtr(v14, v15);
            v17 = CControlPanelFolder::_IsValid(v16);
            if ( v17 )
            {
              if ( a6 == 25 || a6 == 32 )
              {
                memset_0(v38, 0, 0x416uLL);
                ExecName = CControlPanelFolder::GetExecName(v17, 0, v38, 0x20Bu);
                if ( ExecName >= 0 )
                {
                  v18 = 0LL;
                  if ( *(_QWORD *)(a7 + 32) )
                  {
                    v37 = 0LL;
                    v19 = wil::com_ptr_t<IUnknown,wil::err_returncode_policy>::operator&(&v37);
                    if ( IUnknown_QueryService(
                           *(IUnknown **)(a7 + 32),
                           &IID_IVerifyingTrust,
                           &GUID_00000000_0000_0000_c000_000000000046,
                           (void **)v19) >= 0 )
                      v18 = *(struct IUnknown **)(a7 + 32);
                    ATL::CComPtr<IWICBitmap>::~CComPtr<IWICBitmap>(&v37);
                  }
                  CPL_Open(v38, a3, a6 == 32, 0LL, v18);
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
          v36 = 0LL;
          v20 = (UINT *)DataObj_GetHIDA(a4, &v35, v11);
          v21 = (const struct _IDA *)v20;
          if ( !v20 )
            return (unsigned int)ExecName;
          v22 = *v20;
          while ( (--v22 & 0x80000000) == 0 )
          {
            v23 = IDA_GetIDListPtr(v21, v22);
            v24 = CControlPanelFolder::_IsValid(v23);
            if ( v24 )
            {
              if ( a6 == 25 || a6 == 32 )
              {
                memset_0(v39, 0, 0x416uLL);
                ExecName = CControlPanelFolder::GetExecName(v24, 0, v39, 0x20Bu);
                if ( ExecName >= 0 )
                {
                  memset_0(v38, 0, 0x208uLL);
                  v25 = *(_QWORD *)(a7 + 24);
                  if ( v25 && *(_DWORD *)v25 >= 0x68u && (*(_DWORD *)(v25 + 4) & 0x10000) != 0 )
                    StringCchCopyW((char *)v38, 260LL, *(char **)(v25 + 88));
                  CPL_Open(
                    v39,
                    a3,
                    a6 == 32,
                    (unsigned __int16 *)((unsigned __int64)v38 & -(__int64)(v38[0] != 0)),
                    0LL);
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
          return (unsigned int)-2147467263;
        return (unsigned int)HandleStandardDFM(
                               (HINSTANCE)this,
                               a5,
                               (WCHAR *)a6,
                               (char *)a7,
                               (const struct ICIVERBTOIDMAP *)&off_1806E1E50);
    }
    HIDA_ReleaseStgMedium(v13, &v35);
    return (unsigned int)ExecName;
  }
  v31 = *(_DWORD *)(a7 + 12);
  CDefFolderMenu_MergeMenu(g_hinst, 360, 0, a7);
  if ( (a6 & 0x100) != 0 || (unsigned int)IsOS_OS_ANYSERVER() )
  {
    if ( *((_QWORD *)this + 9) || (int)LoadShield((HBITMAP *)this + 9) >= 0 )
    {
      memset_0(&mii, 0, sizeof(mii));
      v32 = *(HMENU *)a7;
      mii.hbmpItem = (HBITMAP)*((_QWORD *)this + 9);
      mii.cbSize = 80;
      mii.fMask = 128;
      if ( SetMenuItemInfoW(v32, v31 + 32, 0, &mii) )
        SHEnableMenuCheckMarkOrBmp(*(HMENU *)a7);
    }
  }
  else
  {
    DeleteMenu(*(HMENU *)a7, v31 + 32, 0);
  }
  if ( (a6 & 0x20) == 0 )
    SetMenuDefaultItem(*(HMENU *)a7, v31 + 25, 0);
  return 1;
}
