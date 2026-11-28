/*
 * XREFs of ?_FindAppletMatchingId@COpenControlPanel@@AEAA_NPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803BB930
 * Callers:
 *     ?_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDList@@PEAGI4IPEAW4tagCPCAT@@PEA_N@Z @ 0x1803BBAD4 (-_GetAppletPathAndPrimaryCategory@COpenControlPanel@@AEAAJPEBG_NPEAUIShellFolder2@@PEAUIEnumIDLi.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800B06A0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800F02D8 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z @ 0x1801A46F2 (-GetStringProperty@@YAJPEAUIShellFolder2@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAGI@Z.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18025DEBC (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 */

char __fastcall COpenControlPanel::_FindAppletMatchingId(
        COpenControlPanel *this,
        const unsigned __int16 *a2,
        char a3,
        struct IShellFolder2 *a4,
        struct IEnumIDList *a5,
        struct _ITEMID_CHILD **a6)
{
  char v6; // bl
  int StringProperty; // esi
  __int64 v11; // rax
  struct _ITEMID_CHILD *i; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v15[16]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR String1[264]; // [rsp+50h] [rbp-B0h] BYREF

  v6 = 0;
  for ( i = 0LL;
        !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, struct _ITEMID_CHILD **, _BYTE *))a5->lpVtbl->Next)(
           a5,
           1LL,
           &i,
           v15);
        CoTaskMemFree(i) )
  {
    memset_0(String1, 0, 0x208uLL);
    if ( a3 )
    {
      StringProperty = GetStringProperty(a4, i, &PKEY_ApplicationName, String1, 0x104u);
    }
    else
    {
      if ( (int)DisplayNameOfAsString(
                  (struct IShellFolder *)a4,
                  (const ITEMIDLIST *)i,
                  0x8001u,
                  (unsigned __int16 **)&pv) < 0 )
        continue;
      v11 = 0LL;
      if ( *(_WORD *)pv == 58 && *((_WORD *)pv + 1) == 58 )
        v11 = 2LL;
      StringProperty = StringCchCopyW((char *)String1, 260LL, (char *)pv + 2 * v11);
      CoTaskMemFree(pv);
    }
    if ( StringProperty >= 0 && CompareStringOrdinal(String1, -1, a2, -1, 1) == 2 )
    {
      v6 = 1;
      *a6 = i;
      return v6;
    }
  }
  *a6 = 0LL;
  return v6;
}
