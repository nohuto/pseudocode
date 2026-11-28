/*
 * XREFs of ?_GetTaskAppName@CTasksFolder@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagVARIANT@@@Z @ 0x18048017C
 * Callers:
 *     ?GetDetailsEx@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z @ 0x18047E420 (-GetDetailsEx@CTasksFolder@@UEAAJPEFBU_ITEMID_CHILD@@PEBU_tagpropertykey@@PEAUtagVARIANT@@@Z.c)
 * Callees:
 *     DisplayNameOfW @ 0x180023050 (DisplayNameOfW.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18031BB1C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 *     ?_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18047FA80 (-_GetAppPidl@CTasksFolder@@AEAAJAEBU_GUID@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_IsValid@?$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x18048023C (-_IsValid@-$CItemIDFactory@UTASKIDL@@$0CDABILDD@@@CAPEFBUCHILDITEMID@1@PEFBU_ITEMIDLIST_RELATIVE.c)
 */

__int64 __fastcall CTasksFolder::_GetTaskAppName(
        CTasksFolder *this,
        const struct _ITEMID_CHILD *a2,
        struct tagVARIANT *a3)
{
  __int64 IsValid; // rax
  __int64 v6; // rdx
  __int64 v7; // rax
  HRESULT AppPidl; // ebx
  LPVOID pv; // [rsp+30h] [rbp-248h] BYREF
  unsigned __int16 v11[264]; // [rsp+40h] [rbp-238h] BYREF

  IsValid = CItemIDFactory<TASKIDL,587303731>::_IsValid(a2);
  v6 = IsValid + 14;
  v7 = -IsValid;
  if ( (v6 & -(__int64)(v7 != 0)) != 0 )
  {
    AppPidl = CTasksFolder::_GetAppPidl(
                this,
                (const struct _GUID *)((v6 & -(__int64)(v7 != 0)) + 16),
                (struct _ITEMIDLIST_RELATIVE **)&pv);
    if ( AppPidl >= 0 )
    {
      AppPidl = DisplayNameOfW(*((_QWORD *)this + 12), (const ITEMIDLIST *)pv, 0LL, v11, 0x104u);
      CoTaskMemFree(pv);
      if ( AppPidl >= 0 )
        return (unsigned int)InitVariantFromString(v11, a3);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)AppPidl;
}
