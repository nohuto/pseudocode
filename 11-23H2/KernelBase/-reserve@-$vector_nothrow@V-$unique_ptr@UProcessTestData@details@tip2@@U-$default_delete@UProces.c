/*
 * XREFs of ?reserve@?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@tip2@@QEAA_N_K@Z @ 0x1800DF148
 * Callers:
 *     ??$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4TestStorage@@AEAV?$vector_nothrow@V?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@@1@PEBDW4TestProperties@@AEAU_GUID@@@Z @ 0x1800BBB50 (--$CreateTestInVector@UProcessTestData@details@tip2@@@details@tip2@@YAPEAUProcessTestData@01@IW4.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     ??1?$unique_ptr@UProcessTestData@details@tip2@@U?$default_delete@UProcessTestData@details@tip2@@@std@@@std@@QEAA@XZ @ 0x1800D1A74 (--1-$unique_ptr@UProcessTestData@details@tip2@@U-$default_delete@UProcessTestData@details@tip2@@.c)
 */

char __fastcall tip2::vector_nothrow<std::unique_ptr<tip2::details::ProcessTestData>>::reserve(
        void **a1,
        unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  _QWORD *Heap; // rax
  _QWORD *v6; // r14
  unsigned __int64 v7; // rbx
  __int64 v8; // rax
  void *v9; // rbx
  HANDLE v10; // rax

  if ( a2 <= (unsigned __int64)a1[1] )
  {
LABEL_8:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  ProcessHeap = GetProcessHeap();
  Heap = RtlAllocateHeap(ProcessHeap, 0, 8 * a2);
  v6 = Heap;
  if ( Heap )
  {
    if ( *a1 )
    {
      v7 = 0LL;
      if ( a1[2] )
      {
        do
        {
          v8 = *((_QWORD *)*a1 + v7);
          *((_QWORD *)*a1 + v7) = 0LL;
          v6[v7] = v8;
          std::unique_ptr<tip2::details::ProcessTestData>::~unique_ptr<tip2::details::ProcessTestData>((tip2::details::ProcessTestData **)*a1 + v7++);
        }
        while ( v7 < (unsigned __int64)a1[2] );
      }
      v9 = *a1;
      v10 = GetProcessHeap();
      RtlFreeHeap(v10, 0, v9);
    }
    *a1 = v6;
    a1[1] = (void *)a2;
    goto LABEL_8;
  }
  return (char)Heap;
}
