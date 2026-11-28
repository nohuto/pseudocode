/*
 * XREFs of ??$make_unique@UStoredTestData@details@tip2@@U123@$0A@@std@@YA?AV?$unique_ptr@UStoredTestData@details@tip2@@U?$default_delete@UStoredTestData@details@tip2@@@std@@@0@$$QEAUStoredTestData@details@tip2@@@Z @ 0x1800D0480
 * Callers:
 *     ?TestOpen@?$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST__@@IW4TestRetrievalOptions@@PEAU_GUID@@AEAUTestInfo@TestInfo_ODR_guard@@@Z @ 0x1800DBA54 (-TestOpen@-$DurableTestManager@VTipRegistryStorage@details@tip2@@@details@tip2@@QEAAPEAUHTIPTEST.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 */

_QWORD *__fastcall std::make_unique<tip2::details::StoredTestData,tip2::details::StoredTestData,0>(
        _QWORD *a1,
        __int64 a2)
{
  char *v4; // r8
  __int64 v5; // rax
  _QWORD *result; // rax
  void *v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x60, &v7);
  v4 = (char *)v7;
  if ( v7 )
  {
    *(_DWORD *)v7 = *(_DWORD *)a2;
    v4[4] = *(_BYTE *)(a2 + 4);
    v4[5] = *(_BYTE *)(a2 + 5);
    *((_DWORD *)v4 + 2) = *(_DWORD *)(a2 + 8);
    *(_OWORD *)(v4 + 12) = *(_OWORD *)(a2 + 12);
    *((_QWORD *)v4 + 4) = *(_QWORD *)(a2 + 32);
    *((_DWORD *)v4 + 10) = *(_DWORD *)(a2 + 40);
    *((_QWORD *)v4 + 6) = *(_QWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 48) = 0LL;
    *((_DWORD *)v4 + 14) = *(_DWORD *)(a2 + 56);
    *((_DWORD *)v4 + 15) = *(_DWORD *)(a2 + 60);
    *((_DWORD *)v4 + 16) = *(_DWORD *)(a2 + 64);
    *((_QWORD *)v4 + 9) = *(_QWORD *)(a2 + 72);
    v5 = *(_QWORD *)(a2 + 80);
    *(_QWORD *)(a2 + 72) = 0LL;
    *((_QWORD *)v4 + 10) = v5;
    *(_QWORD *)(a2 + 80) = 0LL;
    *((_DWORD *)v4 + 22) = *(_DWORD *)(a2 + 88);
  }
  result = a1;
  *a1 = v4;
  return result;
}
