/*
 * XREFs of ?GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18047E4F0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800A00D0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ILFindLastID @ 0x1800A4150 (ILFindLastID.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x1801C5926 (-GetPropertyFromIDList@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEB.c)
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z @ 0x180282A40 (-IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z.c)
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z @ 0x1803B187C (-CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z.c)
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18047FD38 (-_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLU.c)
 *     ?_GetAppletNameFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z @ 0x18047FDC0 (-_GetAppletNameFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18048023C (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CTasksFolder::GetDisplayNameOf(
        CTasksFolder *this,
        const WCHAR *a2,
        unsigned int a3,
        struct _STRRET *a4)
{
  __int64 IsValid; // rax
  __int64 v9; // rdx
  __int64 v10; // rax
  CTasksFolder *v11; // rcx
  int AppletNameFromTaskIDList; // ebx
  unsigned int v13; // r9d
  CTasksFolder *v14; // rcx
  LPITEMIDLIST ID; // rax
  HRESULT v16; // eax
  ITEMIDLIST *v17; // rcx
  int v18; // eax
  LPCWSTR psz; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-C0h] BYREF
  char v23[80]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v24[80]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v25[264]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v26[264]; // [rsp+310h] [rbp+210h] BYREF

  psz = a2;
  IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
  v9 = IsValid + 14;
  v10 = -IsValid;
  v11 = (CTasksFolder *)(v9 & -(__int64)(v10 != 0));
  if ( v11 )
  {
    if ( *(_BYTE *)((v9 & -(__int64)(v10 != 0)) + 0x21) )
    {
      if ( (int)CTasksFolder::_GetAppletIDListFromTaskIDList(
                  v11,
                  (const struct _ITEMID_CHILD *)a2,
                  (struct _ITEMIDLIST_ABSOLUTE **)&pidl) < 0 )
      {
        AppletNameFromTaskIDList = CTasksFolder::_GetAppletNameFromTaskIDList(
                                     v14,
                                     (const struct _ITEMID_CHILD *)a2,
                                     (unsigned __int16 **)&psz);
        if ( AppletNameFromTaskIDList < 0 )
          return (unsigned int)AppletNameFromTaskIDList;
        a4->uType = 0;
        v16 = SHStrDupW(psz, &a4->pOleStr);
        v17 = (ITEMIDLIST *)psz;
      }
      else
      {
        ID = ILFindLastID(pidl);
        v16 = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST, _QWORD, struct _STRRET *))(**((_QWORD **)this + 12) + 88LL))(
                *((_QWORD *)this + 12),
                ID,
                a3,
                a4);
        v17 = (ITEMIDLIST *)pidl;
      }
      AppletNameFromTaskIDList = v16;
      CoTaskMemFree(v17);
    }
    else
    {
      if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
      {
        memset(&propvar, 0, sizeof(propvar));
        AppletNameFromTaskIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList(
                                     (__int64)a2,
                                     (__int64)&PKEY_ItemNameDisplay,
                                     &propvar);
        if ( AppletNameFromTaskIDList >= 0 )
          AppletNameFromTaskIDList = PropVariantToString(&propvar, v25, 0x104u);
        PropVariantClear(&propvar);
      }
      else
      {
        AppletNameFromTaskIDList = SHStringFromGUIDW(v11, v23, 39LL);
        if ( AppletNameFromTaskIDList < 0 )
          return (unsigned int)AppletNameFromTaskIDList;
        if ( (a3 & 1) != 0 )
        {
          v18 = StringCchCopyW((char *)v25, 260LL, v23);
        }
        else
        {
          AppletNameFromTaskIDList = CPL_GetControlPanelPath(CPVIEW_CLASSIC, v26);
          if ( AppletNameFromTaskIDList < 0 )
            return (unsigned int)AppletNameFromTaskIDList;
          AppletNameFromTaskIDList = SHStringFromGUIDW(&CLSID_ControlPanelTasks, v24, 39LL);
          if ( AppletNameFromTaskIDList < 0 )
            return (unsigned int)AppletNameFromTaskIDList;
          v18 = StringCchPrintfW(v25, 260LL, L"%s\\::%s\\%s", v26, v24, v23);
        }
        AppletNameFromTaskIDList = v18;
      }
      if ( AppletNameFromTaskIDList >= 0 )
      {
        a4->uType = 0;
        return (unsigned int)SHStrDupW(v25, &a4->pOleStr);
      }
    }
  }
  else
  {
    AppletNameFromTaskIDList = -2147024809;
    if ( (unsigned int)IsSelf(1, (const struct _ITEMIDLIST_RELATIVE **)&psz) )
      return v13;
  }
  return (unsigned int)AppletNameFromTaskIDList;
}
