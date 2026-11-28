/*
 * XREFs of ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800D2AC0
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@I@Z @ 0x1800D2C40 (-Enumerate@TipRegistryStorage@details@tip2@@QEAA-AV-$vector@UTestIdentifierAndProps@details@tip2.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@XZ @ 0x1800D2C74 (-Enumerate@TipRegistryStorage@details@tip2@@QEAA-AV-$vector@UTestIdentifierAndProps_ea_1800D2C74.c)
 * Callees:
 *     RegEnumKeyExW @ 0x18002EC50 (RegEnumKeyExW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?wIIDFromString@@YAJPEBGPEAU_GUID@@@Z @ 0x18007FEEC (-wIIDFromString@@YAJPEBGPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@QEAAPEAUTestIdentifierAndProps@details@tip2@@QEAU234@$$QEAU234@@Z @ 0x1800CF270 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip2@@@-$vector@UTestIdentifierAndProps@d.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x1800D8028 (-OpenTestCaseKey@TipRegistryStorage@details@tip2@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$res.c)
 *     ?ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800D8ADC (-ReadProps@TipRegistryStorage@details@tip2@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 */

LSTATUS __fastcall tip2::details::TipRegistryStorage::Enumerate(
        tip2::details::TipRegistryStorage *this,
        unsigned int a2,
        __int64 *a3)
{
  LSTATUS result; // eax
  HKEY v7; // rcx
  int v8; // esi
  DWORD i; // edx
  __int64 v10; // rax
  __m256i *v11; // rdx
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  struct _GUID v14; // [rsp+50h] [rbp-B0h] BYREF
  __m256i v15; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v16; // [rsp+80h] [rbp-80h]
  __int64 v17; // [rsp+90h] [rbp-70h]
  WCHAR Name[256]; // [rsp+A0h] [rbp-60h] BYREF

  result = tip2::details::TipRegistryStorage::OpenTestCaseKey(this, &hKey);
  v7 = hKey;
  if ( hKey )
  {
    v8 = 1;
    for ( i = 0; ; i = v8++ )
    {
      cchName = 255;
      result = RegEnumKeyExW(v7, i, Name, &cchName, 0LL, 0LL, 0LL, 0LL);
      if ( result )
        break;
      v15.m256i_i64[3] = 0LL;
      *(_OWORD *)((char *)v15.m256i_i64 + 4) = 0LL;
      LODWORD(v16) = 0;
      *((_QWORD *)&v16 + 1) = 0LL;
      v10 = -1LL;
      v17 = 0LL;
      v15.m256i_i32[0] = a2;
      do
        ++v10;
      while ( Name[v10] );
      if ( v10 == 38 && (int)wIIDFromString(Name, (struct _GUID *)((char *)v15.m256i_i64 + 4)) >= 0 )
      {
        v14 = *(struct _GUID *)((char *)v15.m256i_i64 + 4);
        if ( tip2::details::TipRegistryStorage::ReadProps(
               this,
               a2,
               &v14,
               (struct tip2::details::StoredProps *)&v15.m256i_u64[3]) )
        {
          v11 = (__m256i *)a3[1];
          if ( v11 == (__m256i *)a3[2] )
          {
            std::vector<tip2::details::TestIdentifierAndProps,tip2::details_abi::allocator<tip2::details::TestIdentifierAndProps>>::_Emplace_reallocate<tip2::details::TestIdentifierAndProps>(
              a3,
              v11,
              (__int64)&v15);
          }
          else
          {
            *v11 = v15;
            *(_OWORD *)v11[1].m256i_i8 = v16;
            v11[1].m256i_i64[2] = v17;
            a3[1] += 56LL;
          }
        }
      }
      v7 = hKey;
    }
    if ( hKey )
      return RegCloseKey(hKey);
  }
  return result;
}
