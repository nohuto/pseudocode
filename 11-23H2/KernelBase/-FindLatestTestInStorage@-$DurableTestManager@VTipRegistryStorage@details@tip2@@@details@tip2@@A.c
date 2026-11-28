/*
 * XREFs of ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIAEAU_GUID@@@Z @ 0x1800D2E40
 * Callers:
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DBA54 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 * Callees:
 *     ?Enumerate@TipRegistryStorage@details@tip2@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip2@@U?$allocator@UTestIdentifierAndProps@details@tip2@@@details_abi@3@@std@@I@Z @ 0x1800D2C40 (-Enumerate@TipRegistryStorage@details@tip2@@QEAA-AV-$vector@UTestIdentifierAndProps@details@tip2.c)
 *     ?ValidateProps@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GUID@@AEBUStoredProps@23@@Z @ 0x1800DCC94 (-ValidateProps@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@AEAA_NIU_GU.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z @ 0x1800DFF54 (-RtlFreeFastFailOnErr@details_abi@tip2@@YAXPEAX@Z.c)
 */

char __fastcall tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::FindLatestTestInStorage(
        __int64 a1,
        unsigned int a2,
        _OWORD *a3)
{
  char *v6; // rdx
  PVOID v7; // rdi
  char v8; // si
  __int64 v9; // rbp
  char *v10; // rbx
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  PVOID P; // [rsp+30h] [rbp-38h] BYREF
  char *v14; // [rsp+38h] [rbp-30h]

  tip2::details::TipRegistryStorage::Enumerate((tip2::details::TipRegistryStorage *)(a1 + 32), (__int64 *)&P, a2);
  v7 = P;
  v8 = 0;
  v9 = 0LL;
  if ( P != v14 )
  {
    v10 = (char *)P + 4;
    do
    {
      v12 = *(_OWORD *)v10;
      if ( (unsigned __int8)tip2::details::DurableTestManager<tip2::details::TipRegistryStorage>::ValidateProps(
                              a1,
                              a2,
                              &v12,
                              v10 + 20)
        && (!v8 || *(_QWORD *)(v10 + 36) > v9) )
      {
        v9 = *(_QWORD *)(v10 + 36);
        v8 = 1;
        *a3 = *(_OWORD *)v10;
      }
      v10 += 56;
      v6 = v10 - 4;
    }
    while ( v10 - 4 != v14 );
  }
  if ( v7 )
    tip2::details_abi::RtlFreeFastFailOnErr(v7, v6);
  return v8;
}
