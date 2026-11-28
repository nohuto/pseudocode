/*
 * XREFs of ?Enumerate@TipRegistryStorage@details@tip@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@XZ @ 0x18013FC18
 * Callers:
 *     ?FindExpiredTestsInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA?AV?$vector@UTestIdentifier@details@tip@@U?$allocator@UTestIdentifier@details@tip@@@details_abi@3@@std@@AEBUExpiredTestContext@23@@Z @ 0x18013FCF0 (-FindExpiredTestsInStorage@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@A.c)
 * Callees:
 *     ?Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@@Z @ 0x18002AD18 (-Enumerate@TipRegistryStorage@details@tip@@AEAAXIAEAV-$vector@UTestIdentifierAndProps@details@ti.c)
 *     ?EnsureRootKey@TipRegistryStorage@details@tip@@AEAA_NXZ @ 0x18002AE58 (-EnsureRootKey@TipRegistryStorage@details@tip@@AEAA_NXZ.c)
 *     RegEnumKeyExA @ 0x180067A10 (RegEnumKeyExA.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 */

_QWORD *__fastcall tip::details::TipRegistryStorage::Enumerate(_RTL_SRWLOCK *this, _QWORD *a2)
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
  if ( tip::details::TipRegistryStorage::EnsureRootKey(this) )
  {
    v4 = 1;
    for ( i = 0; ; i = v4++ )
    {
      Ptr = (HKEY)this[1].Ptr;
      cchName[0] = 255;
      if ( RegEnumKeyExA(Ptr, i, String, cchName, 0LL, 0LL, 0LL, 0LL) )
        break;
      v6 = strtoul(String, 0LL, 0);
      tip::details::TipRegistryStorage::Enumerate((tip::details::TipRegistryStorage *)this, v6, (__int64)a2);
    }
  }
  return a2;
}
