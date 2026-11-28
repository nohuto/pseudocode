/*
 * XREFs of ?FindLatestTestInStorage@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@AEAA_NIAEAU_GUID@@@Z @ 0x18002AC60
 * Callers:
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@@@Z @ 0x18002ABC8 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip@@@details@tip@@QEAAPEAUHTIPTEST__.c)
 * Callees:
 *     ?Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z @ 0x180002DC4 (-Delete@TipRegistryStorage@details@tip@@QEAAXIU_GUID@@@Z.c)
 *     ?Enumerate@TipRegistryStorage@details@tip@@QEAA?AV?$vector@UTestIdentifierAndProps@details@tip@@U?$allocator@UTestIdentifierAndProps@details@tip@@@details_abi@3@@std@@I@Z @ 0x18002ACE4 (-Enumerate@TipRegistryStorage@details@tip@@QEAA-AV-$vector@UTestIdentifierAndProps@details@tip@@.c)
 *     ?RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z @ 0x180075F48 (-RtlFreeFastFailOnErr@details_abi@tip@@YAXPEAX@Z.c)
 */

char __fastcall tip::details::DurableTestManager<tip::details::TipRegistryStorage>::FindLatestTestInStorage(
        __int64 a1,
        unsigned int a2,
        _OWORD *a3)
{
  tip::details::TipRegistryStorage *v4; // r15
  char *v6; // rdx
  PVOID v7; // rdi
  char v8; // si
  __int64 v9; // rbp
  char *v11; // rbx
  struct _GUID v12; // [rsp+20h] [rbp-48h] BYREF
  PVOID P; // [rsp+30h] [rbp-38h] BYREF
  char *v14; // [rsp+38h] [rbp-30h]

  v4 = (tip::details::TipRegistryStorage *)(a1 + 24);
  tip::details::TipRegistryStorage::Enumerate(a1 + 24, &P, a2);
  v7 = P;
  v8 = 0;
  v9 = 0LL;
  if ( P != v14 )
  {
    v11 = (char *)P + 4;
    do
    {
      if ( *((_DWORD *)v11 + 5) )
      {
        v12 = *(struct _GUID *)v11;
        tip::details::TipRegistryStorage::Delete(v4, a2, &v12);
      }
      else if ( !v8 || *(_QWORD *)(v11 + 36) > v9 )
      {
        v8 = 1;
        *a3 = *(_OWORD *)v11;
        v9 = *(_QWORD *)(v11 + 36);
      }
      v11 += 56;
      v6 = v11 - 4;
    }
    while ( v11 - 4 != v14 );
  }
  if ( v7 )
    tip::details_abi::RtlFreeFastFailOnErr(v7, v6);
  return v8;
}
