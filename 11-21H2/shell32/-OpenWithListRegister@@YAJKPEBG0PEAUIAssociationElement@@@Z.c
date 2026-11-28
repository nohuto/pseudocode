/*
 * XREFs of ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x1802EB4F0
 * Callers:
 *     ?TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ @ 0x1802ECB50 (-TryRegisterApplicationAssoc@CAssocHandler@@UEAAJXZ.c)
 * Callees:
 *     AssocKeyFromElement @ 0x180031BE8 (AssocKeyFromElement.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?OpenWithListOpen@@YAJPEBGPEAPEAX@Z @ 0x1802EB410 (-OpenWithListOpen@@YAJPEBGPEAPEAX@Z.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x1802ED210 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?_AddProgidForExt@@YAXPEBG@Z @ 0x1802ED28C (-_AddProgidForExt@@YAXPEBG@Z.c)
 *     ?_DeleteItem@@YAXPEAXPEBG@Z @ 0x1802ED6A0 (-_DeleteItem@@YAXPEAXPEBG@Z.c)
 *     IsPathInOpenWithKillList @ 0x1802EEA64 (IsPathInOpenWithKillList.c)
 *     FreeMRUList @ 0x1805DEAB8 (FreeMRUList.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall OpenWithListRegister(
        __int64 a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        struct IAssociationElement *a4)
{
  int ApplicationByKeyW; // ebx
  __int64 (__fastcall *v7)(struct IAssociationElement *, __int64, _QWORD, LPCWSTR *); // rbx
  const unsigned __int16 *FileNameW; // rdi
  __int64 v9; // rdx
  HKEY v10; // rcx
  void *v12; // [rsp+30h] [rbp-30h] BYREF
  HKEY hKey; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-20h] BYREF
  __int64 v15; // [rsp+48h] [rbp-18h]
  __int64 v16; // [rsp+50h] [rbp-10h]

  ApplicationByKeyW = OpenWithListOpen(a2, &v12);
  if ( ApplicationByKeyW >= 0 )
  {
    pszPath = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v7 = *(__int64 (__fastcall **)(struct IAssociationElement *, __int64, _QWORD, LPCWSTR *))(*(_QWORD *)a4 + 24LL);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    v15 = -1LL;
    v16 = -1LL;
    ApplicationByKeyW = v7(a4, 33619975LL, 0LL, &pszPath);
    if ( ApplicationByKeyW >= 0 )
    {
      FileNameW = PathFindFileNameW(pszPath);
      if ( (unsigned int)IsPathInOpenWithKillList(FileNameW) )
      {
        ApplicationByKeyW = -2147024891;
      }
      else
      {
        hKey = 0LL;
        ApplicationByKeyW = AssocKeyFromElement(
                              (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a4,
                              v9,
                              (__int64)&hKey);
        if ( ApplicationByKeyW >= 0 )
          ApplicationByKeyW = AssocMakeApplicationByKeyW(64LL, hKey);
        v10 = hKey;
        hKey = 0LL;
        if ( v10 )
          RegCloseKey(v10);
        if ( ApplicationByKeyW >= 0 )
        {
          ApplicationByKeyW = _AddItem(v12, FileNameW);
          if ( ApplicationByKeyW >= 0 )
            goto LABEL_12;
        }
      }
      _DeleteItem(v12, FileNameW);
    }
LABEL_12:
    FreeMRUList(v12);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
  }
  _AddProgidForExt(a2);
  return (unsigned int)ApplicationByKeyW;
}
