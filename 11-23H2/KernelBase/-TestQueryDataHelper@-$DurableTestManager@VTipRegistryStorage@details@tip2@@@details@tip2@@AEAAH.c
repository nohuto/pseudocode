/*
 * XREFs of ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@AEAUStoredProps@23@AEA_N@Z @ 0x1800DC12C
 * Callers:
 *     ?TestQueryData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHTIPTEST__@@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DBE98 (-TestQueryData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAHPEAUHT.c)
 * Callees:
 *     ?Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z @ 0x1800D2458 (-Delete@TipRegistryStorage@details@tip2@@QEAAXIU_GUID@@@Z.c)
 *     ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x1800D8B8C (-ReadStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_N.c)
 *     ?duplicate_string@details@tip2@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEBDW4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800DE1DC (-duplicate_string@details@tip2@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6A.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

__int64 __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::TestQueryDataHelper(
        __int64 a1,
        __int64 a2,
        char a3,
        int a4,
        _OWORD *a5,
        _DWORD *a6,
        _BYTE *a7)
{
  char v7; // bp
  _DWORD *v8; // rsi
  char v13; // di
  void *v14; // rdx
  __int64 result; // rax
  unsigned int v16; // edx
  _OWORD *v17; // rdi
  PVOID v18; // rax
  PVOID v19; // rcx
  struct _GUID v20; // [rsp+30h] [rbp-38h] BYREF
  PVOID P; // [rsp+78h] [rbp+10h] BYREF

  v7 = 0;
  v8 = (_DWORD *)(a2 + 60);
  LODWORD(P) = 0;
  if ( (*(_DWORD *)(a2 + 60) & 0x100) != 0 )
    return 0LL;
  if ( (*(_BYTE *)(a2 + 40) & 1) != 0 )
  {
    if ( (a3 & 4) != 0 )
      return 0LL;
    goto LABEL_4;
  }
  if ( (a3 & 4) == 0 )
  {
LABEL_4:
    v13 = 0;
    goto LABEL_5;
  }
  v13 = 1;
  if ( *(_DWORD *)a2 > 1u )
    return 0LL;
LABEL_5:
  LODWORD(P) = 0;
  if ( !tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadStoredTestData(
          a1,
          a2,
          4 * v13 + 2,
          &P,
          a6) )
  {
    *v8 |= 0x100u;
    return 0LL;
  }
  *a7 = 1;
  if ( v13 )
  {
    if ( (unsigned int)P > 1 )
      return 0LL;
    goto LABEL_15;
  }
  if ( (a3 & 2) != 0 )
  {
LABEL_15:
    *v8 |= 0x100u;
    v16 = *(_DWORD *)(a2 + 8);
    v20 = *(struct _GUID *)(a2 + 12);
    tip2::details::TipRegistryStorage::Delete((HKEY *)(a1 + 32), v16, &v20);
  }
  v17 = a5;
  *a5 = *(_OWORD *)(a2 + 12);
  if ( *(_DWORD *)(a2 + 56) == a4 )
  {
    v19 = P;
    v18 = 0LL;
  }
  else
  {
    tip2::details::duplicate_string(&P, *(_QWORD *)(a2 + 48), *(unsigned int *)(a2 + 40), v8);
    v18 = P;
    v19 = 0LL;
    v7 = 1;
  }
  *((_QWORD *)v17 + 3) = v18;
  if ( (v7 & 1) != 0 )
  {
    if ( v19 )
      tip2::details_abi::RtlFreeFastFailOnErr(v19, v14);
  }
  result = 1LL;
  *((_DWORD *)v17 + 4) = *(_DWORD *)(a2 + 56);
  *((_DWORD *)v17 + 5) = *v8;
  *((_QWORD *)v17 + 4) = *(_QWORD *)(a2 + 32);
  *((_DWORD *)v17 + 10) = *(_DWORD *)(a2 + 64);
  return result;
}
