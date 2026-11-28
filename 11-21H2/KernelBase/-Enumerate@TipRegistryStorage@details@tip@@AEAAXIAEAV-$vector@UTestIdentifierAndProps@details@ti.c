/*
 * XREFs of ?Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@@Z @ 0x18002AD18
 * Callers:
 *     ?Enumerate@TipRegistryStorage@details@tip@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@I@Z @ 0x18002ACE4 (-Enumerate@TipRegistryStorage@details@tip@@QEAA-AV-$vector@UTestIdentifierAndProps@details@tip@@.c)
 *     ?Enumerate@TipRegistryStorage@details@tip@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@XZ @ 0x18013FC18 (-Enumerate@TipRegistryStorage@details@tip@@QEAA-AV-$vector@UTestIdentifierAndProps@_ea_18013FC18.c)
 * Callees:
 *     ?ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800033FC (-ReadProps@TipRegistryStorage@details@tip@@QEAA_NIU_GUID@@AEAUStoredProps@23@@Z.c)
 *     ?OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@I@Z @ 0x18002ADA8 (-OpenTestCaseKey@TipRegistryStorage@details@tip@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     RegEnumKeyExW @ 0x180045F40 (RegEnumKeyExW.c)
 *     RegCloseKey @ 0x180048310 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ??$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@QEAAPEAUTestIdentifierAndProps@details@tip@@QEAU234@$$QEAU234@@Z @ 0x18013EAB0 (--$_Emplace_reallocate@UTestIdentifierAndProps@details@tip@@@-$vector@UTestIdentifierAndProps@de.c)
 *     ?wIIDFromString@@YAJPEBGPEAU_GUID@@@Z @ 0x1801410CC (-wIIDFromString@@YAJPEBGPEAU_GUID@@@Z.c)
 */

LSTATUS __fastcall tip::details::TipRegistryStorage::Enumerate(
        tip::details::TipRegistryStorage *this,
        unsigned int a2,
        __int64 a3)
{
  LSTATUS result; // eax
  HKEY v7; // rcx
  int v8; // esi
  DWORD i; // edx
  __int64 v10; // rax
  __int64 v11; // rdx
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  HKEY hKey; // [rsp+48h] [rbp-B8h] BYREF
  struct _GUID v14; // [rsp+50h] [rbp-B0h] BYREF
  __m256i v15; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v16; // [rsp+80h] [rbp-80h]
  __int64 v17; // [rsp+90h] [rbp-70h]
  WCHAR Name[256]; // [rsp+A0h] [rbp-60h] BYREF

  result = tip::details::TipRegistryStorage::OpenTestCaseKey(this, (__int64)&hKey);
  v7 = hKey;
  if ( hKey )
  {
    v8 = 1;
    for ( i = 0; ; i = v8++ )
    {
      cchName = 510;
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
        if ( tip::details::TipRegistryStorage::ReadProps(this, a2, &v14, &v15.m256i_u8[24]) )
        {
          v11 = *(_QWORD *)(a3 + 8);
          if ( v11 == *(_QWORD *)(a3 + 16) )
          {
            std::vector<tip::details::TestIdentifierAndProps,tip::details_abi::allocator<tip::details::TestIdentifierAndProps>>::_Emplace_reallocate<tip::details::TestIdentifierAndProps>(
              a3,
              v11,
              &v15);
          }
          else
          {
            *(__m256i *)v11 = v15;
            *(_OWORD *)(v11 + 32) = v16;
            *(_QWORD *)(v11 + 48) = v17;
            *(_QWORD *)(a3 + 8) += 56LL;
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
