/*
 * XREFs of ??$make_unique@UProcessTestData@details@tip2@@$$V$0A@@std@@YA?AV?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@0@XZ @ 0x1800D0364
 * Callers:
 *     ??$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1800BBB50 (--$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

_QWORD *__fastcall std::make_unique<tip2::details::ProcessTestData,,0>(_QWORD *a1)
{
  char *v2; // rbx
  void *v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0LL;
  Common::GlobalHeap::Alloc((ReservedForLocalUse *)0x58, &v4);
  v2 = (char *)v4;
  if ( v4 )
  {
    memset_0(v4, 0, 0x58uLL);
    *(_DWORD *)v2 = 0;
    *((_DWORD *)v2 + 2) = 0;
    *((_WORD *)v2 + 2) = 1;
    *(_OWORD *)(v2 + 12) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_DWORD *)v2 + 10) = 0;
    *((_QWORD *)v2 + 6) = 0LL;
    *((_DWORD *)v2 + 14) = 0;
    *((_DWORD *)v2 + 15) = 0;
    *((_DWORD *)v2 + 16) = 0;
    *((_QWORD *)v2 + 9) = 0LL;
    *((_QWORD *)v2 + 10) = 0LL;
  }
  *a1 = v2;
  return a1;
}
