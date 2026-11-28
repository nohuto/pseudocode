/*
 * XREFs of ?reserve@?$vector_nothrow@Utest_flag@tip2@@@tip2@@QEAA_N_K@Z @ 0x18014B490
 * Callers:
 *     ?get_or_add_flag_under_lock@?$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z @ 0x18014B06C (-get_or_add_flag_under_lock@-$shared_data@$0A@$0A@$0A@@details@tip2@@AEAAPEAUtest_flag@3@GPEBD@Z.c)
 * Callees:
 *     ??0test_flag@tip2@@QEAA@$$QEAU01@@Z @ 0x1801470F4 (--0test_flag@tip2@@QEAA@$$QEAU01@@Z.c)
 *     ??_Gtest_flag@tip2@@QEAAPEAXI@Z @ 0x18014766C (--_Gtest_flag@tip2@@QEAAPEAXI@Z.c)
 */

char __fastcall tip2::vector_nothrow<tip2::test_flag>::reserve(__int64 a1, unsigned __int64 a2)
{
  PVOID Heap; // rax
  unsigned __int64 v5; // rdi
  PVOID v6; // rbp
  __int64 v7; // r14
  struct tagPROPVARIANT *v8; // rdx

  if ( a2 <= *(_QWORD *)(a1 + 8) )
  {
LABEL_9:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 104 * a2);
  v5 = 0LL;
  v6 = Heap;
  if ( Heap )
  {
    if ( *(_QWORD *)a1 )
    {
      if ( *(_QWORD *)(a1 + 16) )
      {
        v7 = 0LL;
        do
        {
          tip2::test_flag::test_flag((__int64)v6 + v7, v7 + *(_QWORD *)a1);
          tip2::test_flag::`scalar deleting destructor'((tip2::test_flag *)(v7 + *(_QWORD *)a1), v8);
          ++v5;
          v7 += 104LL;
        }
        while ( v5 < *(_QWORD *)(a1 + 16) );
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)a1);
    }
    *(_QWORD *)a1 = v6;
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_9;
  }
  return (char)Heap;
}
