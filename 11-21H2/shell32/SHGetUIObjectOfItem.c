/*
 * XREFs of SHGetUIObjectOfItem @ 0x1800BAA24
 * Callers:
 *     ?Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z @ 0x18009C430 (-Initialize@CDefFolderMenu@@QEAAJPEBUDEFCONTEXTMENU@@@Z.c)
 *     ?_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z @ 0x1800BA6CC (-_CreateAssocFromItem@CShellExecute@@AEAAJPEAPEAUIAssociationArray@@@Z.c)
 *     AssocGetDetailsOfPropKeyEx @ 0x18016531E (AssocGetDetailsOfPropKeyEx.c)
 *     SHGetUIObjectOf @ 0x180262F48 (SHGetUIObjectOf.c)
 *     ?GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z @ 0x180437BF0 (-GetUIObjectOf@CResultsFolder@@UEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAIPEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SHGetUIObjectOfItem(__int64 *a1, __int64 a2, __int64 a3, _QWORD *a4, __int64 a5)
{
  __int64 v6; // rax
  unsigned int v8; // r9d
  int v10; // edx
  char *i; // r8
  __int64 v12; // rcx
  char *v13; // r11
  __int64 v14; // [rsp+40h] [rbp-28h] BYREF

  v6 = *a1;
  v14 = a2;
  v8 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64, __int64 *, _QWORD *, _QWORD, __int64))(v6 + 80))(
         a1,
         a3,
         1LL,
         &v14,
         a4,
         0LL,
         a5);
  if ( v8 + 2147467263 <= 1 )
  {
    v10 = 0;
    for ( i = (char *)&off_180633D98; ; i += 16 )
    {
      v12 = *a4 - **(_QWORD **)i;
      if ( *a4 == **(_QWORD **)i )
        v12 = a4[1] - *(_QWORD *)(*(_QWORD *)i + 8LL);
      if ( !v12 )
        break;
      if ( ++v10 )
        return v8;
    }
    v13 = (char *)&off_180633D98 + 16 * v10;
    if ( v13 && v8 + 2147467263 <= 1 )
      return (*((unsigned int (__fastcall **)(__int64 *, __int64, _QWORD *, __int64))v13 + 1))(a1, v14, a4, a5);
  }
  return v8;
}
