/*
 * XREFs of ?GetDisplayNameOf@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetAppletIDListFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_GetAppletNameFromTaskIDList@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAG@Z
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z
 *     ?CPL_GetControlPanelPath@@YAJW4CPVIEW@@PEAGI@Z
 *     ?GetPropertyFromIDList@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@SAJPEFBU_ITEMIDLIST_RELATIVE@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?IsSelf@@YAHIPEBQEFBU_ITEMID_CHILD@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     ILFindLastID
 */

__int64 __fastcall CTasksFolder::GetDisplayNameOf(CTasksFolder *this, WCHAR *a2, unsigned int a3, struct _STRRET *a4)
{
  unsigned __int16 *v8; // rax
  __int64 v9; // r9
  unsigned __int64 v10; // rdx
  __int64 v11; // rax
  CTasksFolder *v12; // rcx
  int AppletNameFromTaskIDList; // ebx
  unsigned int v14; // r9d
  CTasksFolder *v15; // rcx
  __int64 v16; // r9
  LPITEMIDLIST ID; // rax
  HRESULT v18; // eax
  ITEMIDLIST *v19; // rcx
  int v20; // eax
  LPCWSTR psz; // [rsp+30h] [rbp-D0h] BYREF
  LPCITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  PROPVARIANT propvar; // [rsp+40h] [rbp-C0h] BYREF
  char v25[80]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v26[80]; // [rsp+B0h] [rbp-50h] BYREF
  WCHAR v27[264]; // [rsp+100h] [rbp+0h] BYREF
  unsigned __int16 v28[264]; // [rsp+310h] [rbp+210h] BYREF

  psz = a2;
  v8 = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
  v10 = (unsigned __int64)(v8 + 7);
  v11 = -(__int64)v8;
  v12 = (CTasksFolder *)(v10 & -(__int64)(v11 != 0));
  if ( v12 )
  {
    if ( *(_BYTE *)((v10 & -(__int64)(v11 != 0)) + 0x21) )
    {
      if ( (int)CTasksFolder::_GetAppletIDListFromTaskIDList(
                  v12,
                  (const struct _ITEMID_CHILD *)a2,
                  (LPITEMIDLIST *)&pidl,
                  v9) < 0 )
      {
        AppletNameFromTaskIDList = CTasksFolder::_GetAppletNameFromTaskIDList(
                                     v15,
                                     (const struct _ITEMID_CHILD *)a2,
                                     (unsigned __int16 **)&psz,
                                     v16);
        if ( AppletNameFromTaskIDList < 0 )
        {
          return (unsigned int)AppletNameFromTaskIDList;
        }
        a4->uType = 0;
        v18 = SHStrDupW(psz, &a4->pOleStr);
        v19 = (ITEMIDLIST *)psz;
      }
      else
      {
        ID = ILFindLastID(pidl);
        v18 = (*(__int64 (__fastcall **)(_QWORD, LPITEMIDLIST, _QWORD, struct _STRRET *))(**((_QWORD **)this + 12) + 88LL))(
                *((_QWORD *)this + 12),
                ID,
                a3,
                a4);
        v19 = (ITEMIDLIST *)pidl;
      }
      AppletNameFromTaskIDList = v18;
      CoTaskMemFree(v19);
    }
    else
    {
      if ( (a3 & 0x8000) == 0 || (a3 & 0x4000) != 0 )
      {
        memset(&propvar, 0, sizeof(propvar));
        AppletNameFromTaskIDList = CItemIDFactory<TASKIDL,587303731>::GetPropertyFromIDList(
                                     a2,
                                     (__int64)&PKEY_ItemNameDisplay,
                                     &propvar);
        if ( AppletNameFromTaskIDList >= 0 )
        {
          AppletNameFromTaskIDList = PropVariantToString(&propvar, v27, 0x104u);
        }
        PropVariantClear(&propvar);
      }
      else
      {
        AppletNameFromTaskIDList = SHStringFromGUIDW((__int64)v12, (__int64)v25, 39LL);
        if ( AppletNameFromTaskIDList < 0 )
        {
          return (unsigned int)AppletNameFromTaskIDList;
        }
        if ( (a3 & 1) != 0 )
        {
          v20 = StringCchCopyW((char *)v27, 260LL, v25);
        }
        else
        {
          AppletNameFromTaskIDList = CPL_GetControlPanelPath(CPVIEW_CLASSIC, v28);
          if ( AppletNameFromTaskIDList < 0 )
          {
            return (unsigned int)AppletNameFromTaskIDList;
          }
          AppletNameFromTaskIDList = SHStringFromGUIDW((__int64)&CLSID_ControlPanelTasks, (__int64)v26, 39LL);
          if ( AppletNameFromTaskIDList < 0 )
          {
            return (unsigned int)AppletNameFromTaskIDList;
          }
          v20 = StringCchPrintfW(v27, 260LL, L"%s\\::%s\\%s", v28, v26, v25);
        }
        AppletNameFromTaskIDList = v20;
      }
      if ( AppletNameFromTaskIDList >= 0 )
      {
        a4->uType = 0;
        return (unsigned int)SHStrDupW(v27, &a4->pOleStr);
      }
    }
  }
  else
  {
    AppletNameFromTaskIDList = -2147024809;
    if ( (unsigned int)IsSelf(1, (const struct _ITEMIDLIST_RELATIVE **)&psz) )
    {
      return v14;
    }
  }
  return (unsigned int)AppletNameFromTaskIDList;
}
