/*
 * XREFs of SHGetUIObjectOfItem
 * Callers:
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z
 *     AssocGetDetailsOfPropKeyEx
 *     SHGetUIObjectOf
 * Callees:
 *     ?_GetUiObjectMap@@YAPEBUUIOBJECTMAP@@AEBU_GUID@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall SHGetUIObjectOfItem(__int64 *a1, __int64 a2, __int64 a3, struct _GUID *a4, __int64 a5)
{
  __int64 v6; // rax
  unsigned int v8; // ebx
  const struct UIOBJECTMAP *UiObjectMap; // rax
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF

  v6 = *a1;
  v11 = a2;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64 *, struct _GUID *, _QWORD, __int64))(v6 + 80))(
         a1,
         a3,
         1LL,
         &v11,
         a4,
         0LL,
         a5);
  if ( v8 + 2147467263 <= 1 )
  {
    UiObjectMap = _GetUiObjectMap(a4);
    if ( UiObjectMap )
    {
      if ( v8 + 2147467263 <= 1 )
      {
        return (*((unsigned int (__fastcall **)(__int64 *, __int64, struct _GUID *, __int64))UiObjectMap + 1))(
                 a1,
                 v11,
                 a4,
                 a5);
      }
    }
  }
  return v8;
}
