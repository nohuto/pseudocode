/*
 * XREFs of ??$make_unique@UProcessTestData@details@tip2@@$$V$0A@@std@@YA?AV?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@0@XZ @ 0x180082160
 * Callers:
 *     ??$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x180081F94 (--$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4.c)
 * Callees:
 *     ?GetHeap@ReservedForLocalUse@@YAPEAXXZ @ 0x180081F6C (-GetHeap@ReservedForLocalUse@@YAPEAXXZ.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 */

ReservedForLocalUse *__fastcall std::make_unique<tip2::details::ProcessTestData,,0>(ReservedForLocalUse *a1)
{
  PVOID Heap; // rax
  char *v3; // rax
  char *v4; // rbx

  Heap = ReservedForLocalUse::GetHeap(a1);
  v3 = (char *)RtlAllocateHeap(Heap, 0, 0x58uLL);
  v4 = v3;
  if ( v3 )
  {
    memset_0(v3, 0, 0x58uLL);
    *(_DWORD *)v4 = 0;
    *((_DWORD *)v4 + 2) = 0;
    *((_WORD *)v4 + 2) = 1;
    *(_OWORD *)(v4 + 12) = 0LL;
    *((_QWORD *)v4 + 4) = 0LL;
    *((_DWORD *)v4 + 10) = 0;
    *((_QWORD *)v4 + 6) = 0LL;
    *((_DWORD *)v4 + 14) = 0;
    *((_DWORD *)v4 + 15) = 0;
    *((_DWORD *)v4 + 16) = 0;
    *((_QWORD *)v4 + 9) = 0LL;
    *((_QWORD *)v4 + 10) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  *(_QWORD *)a1 = v4;
  return a1;
}
