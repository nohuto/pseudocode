/*
 * XREFs of SHGetUIObjectOfItem @ 0x1800121FC
 * Callers:
 *     SHGetUIObjectOf @ 0x180012158 (SHGetUIObjectOf.c)
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x1800983FC (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x1801A43B4 (AssocGetDetailsOfPropKeyEx.c)
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x1804BE850 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_GetUiObjectMap@@YAPEBUUIOBJECTMAP@@AEBU_GUID@@@Z @ 0x18029EB74 (-_GetUiObjectMap@@YAPEBUUIOBJECTMAP@@AEBU_GUID@@@Z.c)
 */

__int64 __fastcall SHGetUIObjectOfItem(__int64 *a1, __int64 a2, __int64 a3, GUID *a4, __int64 a5)
{
  __int64 v6; // rax
  unsigned int v8; // ebx
  const struct UIOBJECTMAP *UiObjectMap; // rax
  __int64 v11; // [rsp+40h] [rbp-38h] BYREF

  v6 = *a1;
  v11 = a2;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64 *, GUID *, _QWORD, __int64))(v6 + 80))(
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
        return (*((unsigned int (__fastcall **)(__int64 *, __int64, GUID *, __int64))UiObjectMap + 1))(a1, v11, a4, a5);
    }
  }
  return v8;
}
