/*
 * XREFs of ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x1800D8B8C
 * Callers:
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DBA54 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 *     ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@AEAUStoredProps@23@AEA_N@Z @ 0x1800DC12C (-TestQueryDataHelper@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAH.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800680D8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800D8824 (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA.c)
 *     ?ReadData@TipRegistryStorage@details@tip2@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800D88AC (-ReadData@TipRegistryStorage@details@tip2@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x1800DD3F8 (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

bool __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadStoredTestData(
        __int64 a1,
        __int64 a2,
        char a3,
        _DWORD *a4,
        _DWORD *P)
{
  _DWORD *v5; // rsi
  struct _GUID v6; // xmm0
  unsigned int v11; // edx
  _DWORD *v12; // rbx
  int v13; // eax
  struct _GUID v14; // xmm0
  unsigned int v15; // r8d
  LPBYTE *v16; // rax
  void *v17; // rdx
  int v18; // ecx
  int v19; // eax
  char v20; // r14
  char v21; // al
  int v23; // [rsp+20h] [rbp-40h]
  struct _GUID v24; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v25[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v26; // [rsp+50h] [rbp-10h]
  int v27; // [rsp+58h] [rbp-8h]
  int v28; // [rsp+5Ch] [rbp-4h]

  v5 = v25;
  v6 = *(struct _GUID *)(a2 + 12);
  v25[0] = 0;
  v25[1] = 0;
  v25[2] = 0;
  v26 = 0LL;
  v27 = 0;
  v28 = 0;
  v11 = *(_DWORD *)(a2 + 8);
  v24 = v6;
  if ( P )
    v5 = P;
  if ( !tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadAndValidateProps(
          a1,
          v11,
          &v24,
          (struct tip2::details::StoredProps *)v5) )
    return 0;
  v12 = v5 + 1;
  if ( a4 )
    *a4 = *v12;
  if ( *v12 > 1u && (a3 & 4) != 0 )
    a3 &= ~2u;
  v13 = v5[2];
  if ( v13 != *(_DWORD *)(a2 + 56) && (a3 & 2) != 0 )
  {
    v14 = *(struct _GUID *)(a2 + 12);
    v15 = *(_DWORD *)(a2 + 8);
    *(_DWORD *)(a2 + 56) = v13;
    v23 = *(_DWORD *)(a2 + 40);
    v24 = v14;
    v16 = tip2::details::TipRegistryStorage::ReadData(a1 + 32, (LPBYTE *)&P, v15, &v24, v23, (_DWORD *)(a2 + 60));
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      (_QWORD *)(a2 + 48),
      v16);
    if ( P )
      tip2::details_abi::RtlFreeFastFailOnErr(P, v17);
  }
  v18 = *(_DWORD *)(a2 + 60) | v5[6];
  *(_DWORD *)(a2 + 60) = v18;
  *(_QWORD *)(a2 + 32) = *((_QWORD *)v5 + 2);
  *(_DWORD *)(a2 + 88) = *v12;
  v19 = v5[7];
  *(_DWORD *)(a2 + 40) = v19;
  if ( (a3 & 1) != 0 && (v19 & 1) == 0 )
  {
    v20 = 1;
LABEL_16:
    v21 = 1;
    goto LABEL_17;
  }
  v20 = 0;
  if ( (v5[6] & v18) != v18 )
    goto LABEL_16;
  v21 = 0;
LABEL_17:
  v5[6] = v18;
  if ( v20 )
    ++*v12;
  return !v21
      || (unsigned __int8)tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::WriteStoredTestData(
                            a1,
                            a2,
                            v5,
                            0LL)
      || !v20;
}
