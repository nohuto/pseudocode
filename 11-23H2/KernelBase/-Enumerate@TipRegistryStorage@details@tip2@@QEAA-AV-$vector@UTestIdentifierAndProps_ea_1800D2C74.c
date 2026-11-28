/*
 * XREFs of ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@XZ @ 0x1800D2C74
 * Callers:
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA?AV?$vector@UTestIdentifier@details@tip2@@U?$allocator@UTestIdentifier@details@tip2@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x1800D2D4C (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@.c)
 * Callees:
 *     RegEnumKeyExA @ 0x180063100 (RegEnumKeyExA.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ?EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ @ 0x1800D29FC (-EnsureRootKey@TipRegistryStorage@details@tip2@@AEAA_NXZ.c)
 *     ?Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@@Z @ 0x1800D2AC0 (-Enumerate@TipRegistryStorage@details@tip2@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@t.c)
 */

__int64 *__fastcall tip2::details::TipRegistryStorage::Enumerate(_RTL_SRWLOCK *this, __int64 *a2)
{
  int v4; // esi
  DWORD i; // edx
  unsigned int v6; // eax
  HKEY Ptr; // rcx
  DWORD cchName[4]; // [rsp+40h] [rbp-128h] BYREF
  char String[256]; // [rsp+50h] [rbp-118h] BYREF

  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  if ( tip2::details::TipRegistryStorage::EnsureRootKey(this) )
  {
    v4 = 1;
    for ( i = 0; ; i = v4++ )
    {
      Ptr = (HKEY)this[1].Ptr;
      cchName[0] = 255;
      if ( RegEnumKeyExA(Ptr, i, String, cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      v6 = strtoul(String, 0LL, 0);
      tip2::details::TipRegistryStorage::Enumerate((tip2::details::TipRegistryStorage *)this, v6, a2);
    }
  }
  return a2;
}
