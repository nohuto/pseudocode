/*
 * XREFs of ?ReadStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@W4ReadTestDataOptions@23@PEAIPEAUStoredProps@23@@Z @ 0x1800872F8
 * Callers:
 *     ?TestQueryDataHelper@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAHAEAUStoredTestData@23@W4TestQueryOptions@@IAEAUTestInfo@TestInfo_ODR_guard@@AEAUStoredProps@23@AEA_N@Z @ 0x180105CF8 (-TestQueryDataHelper@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAAH.c)
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x18011CC9C (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 * Callees:
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180082560 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?WriteStoredTestData@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NAEAUStoredTestData@23@AEBUStoredProps@23@PEBD@Z @ 0x180087164 (-WriteStoredTestData@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_.c)
 *     ?ReadAndValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEAUStoredProps@23@@Z @ 0x1800874BC (-ReadAndValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA.c)
 *     ?ReadData@TipRegistryStorage@details@tip2@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@IU_GUID@@W4TestProperties@@AEAW4TestFlags@@@Z @ 0x1800F1E14 (-ReadData@TipRegistryStorage@details@tip2@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 *     CoTaskMemFree @ 0x180107390 (CoTaskMemFree.c)
 */

bool __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadStoredTestData(
        __int64 a1,
        __int64 a2,
        char a3,
        _DWORD *a4,
        _DWORD *pv)
{
  _DWORD *v5; // rbx
  __int128 v6; // xmm0
  __int64 v11; // rdx
  bool v12; // al
  char v13; // si
  bool v14; // zf
  int v15; // eax
  int v16; // ecx
  int v17; // eax
  char v18; // si
  char v19; // dl
  __int128 v21; // xmm0
  int v22; // r8d
  void **Data; // rax
  int v24; // [rsp+20h] [rbp-40h]
  __int128 v25; // [rsp+30h] [rbp-30h] BYREF
  _DWORD v26[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v27; // [rsp+50h] [rbp-10h]
  int v28; // [rsp+58h] [rbp-8h]
  int v29; // [rsp+5Ch] [rbp-4h]

  v5 = v26;
  v6 = *(_OWORD *)(a2 + 12);
  v26[0] = 0;
  v26[1] = 0;
  v26[2] = 0;
  v27 = 0LL;
  v28 = 0;
  v29 = 0;
  v11 = *(unsigned int *)(a2 + 8);
  v25 = v6;
  if ( pv )
    v5 = pv;
  if ( !(unsigned __int8)tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ReadAndValidateProps(
                           a1,
                           v11,
                           &v25,
                           v5) )
    return 0;
  if ( a4 )
    *a4 = v5[1];
  v12 = v5[1] > 1u && (a3 & 4) != 0;
  v13 = a3 & 0xFD;
  v14 = !v12;
  v15 = v5[2];
  if ( v14 )
    v13 = a3;
  if ( v15 != *(_DWORD *)(a2 + 56) && (v13 & 2) != 0 )
  {
    v21 = *(_OWORD *)(a2 + 12);
    v22 = *(_DWORD *)(a2 + 8);
    *(_DWORD *)(a2 + 56) = v15;
    v24 = *(_DWORD *)(a2 + 40);
    v25 = v21;
    Data = (void **)tip2::details::TipRegistryStorage::ReadData(
                      (int)a1 + 32,
                      (unsigned int)&pv,
                      v22,
                      (unsigned int)&v25,
                      v24,
                      a2 + 60);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::operator=(
      (void **)(a2 + 48),
      Data);
    if ( pv )
      CoTaskMemFree(pv);
  }
  v16 = *(_DWORD *)(a2 + 60) | v5[6];
  *(_DWORD *)(a2 + 60) = v16;
  *(_QWORD *)(a2 + 32) = *((_QWORD *)v5 + 2);
  *(_DWORD *)(a2 + 88) = v5[1];
  v17 = v5[7];
  *(_DWORD *)(a2 + 40) = v17;
  if ( (v13 & 1) == 0 || (v17 & 1) != 0 )
  {
    v18 = 0;
    if ( (v16 & v5[6]) == v16 )
    {
      v19 = 0;
      goto LABEL_14;
    }
  }
  else
  {
    v18 = 1;
  }
  v19 = 1;
LABEL_14:
  v5[6] = v16;
  if ( v18 )
    ++v5[1];
  return !v19
      || tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::WriteStoredTestData(
           a1,
           a2,
           (const struct tip2::details::StoredProps *)v5,
           0LL)
      || !v18;
}
