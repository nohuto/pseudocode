/*
 * XREFs of ?reserve@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N_K@Z @ 0x18014B560
 * Callers:
 *     ?push_back@?$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z @ 0x18014B30C (-push_back@-$vector_nothrow@VStoredFailureInfo@wil@@@tip2@@QEAA_N$$QEAVStoredFailureInfo@wil@@@Z.c)
 * Callees:
 *     ??_GStoredFailureInfo@wil@@QEAAPEAXI@Z @ 0x18014761C (--_GStoredFailureInfo@wil@@QEAAPEAXI@Z.c)
 */

char __fastcall tip2::vector_nothrow<wil::StoredFailureInfo>::reserve(__int64 a1, unsigned __int64 a2)
{
  char *Heap; // rax
  char *v5; // rdi
  unsigned __int64 v6; // rbp
  _QWORD *v7; // r15
  __int64 v8; // r14
  _QWORD *v9; // rcx
  char *v10; // rdx

  if ( a2 <= *(_QWORD *)(a1 + 8) )
  {
LABEL_9:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 168 * a2);
  v5 = Heap;
  if ( Heap )
  {
    if ( *(_QWORD *)a1 )
    {
      v6 = 0LL;
      if ( *(_QWORD *)(a1 + 16) )
      {
        v7 = Heap + 152;
        v8 = -152LL - (_QWORD)Heap;
        do
        {
          v9 = v7 - 19;
          v10 = (char *)v7 + v8 + *(_QWORD *)a1;
          *(_OWORD *)v9 = *(_OWORD *)v10;
          *((_OWORD *)v9 + 1) = *((_OWORD *)v10 + 1);
          *((_OWORD *)v9 + 2) = *((_OWORD *)v10 + 2);
          *((_OWORD *)v9 + 3) = *((_OWORD *)v10 + 3);
          *((_OWORD *)v9 + 4) = *((_OWORD *)v10 + 4);
          *((_OWORD *)v9 + 5) = *((_OWORD *)v10 + 5);
          *((_OWORD *)v9 + 6) = *((_OWORD *)v10 + 6);
          *((_OWORD *)v9 + 7) = *((_OWORD *)v10 + 7);
          *((_OWORD *)v9 + 8) = *((_OWORD *)v10 + 8);
          v9[18] = *((_QWORD *)v10 + 18);
          *v7 = *((_QWORD *)v10 + 19);
          v7[1] = *((_QWORD *)v10 + 20);
          *((_QWORD *)v10 + 19) = 0LL;
          *((_QWORD *)v10 + 20) = 0LL;
          wil::StoredFailureInfo::`scalar deleting destructor'((PVOID *)((char *)v7 + v8 + *(_QWORD *)a1));
          ++v6;
          v7 += 21;
        }
        while ( v6 < *(_QWORD *)(a1 + 16) );
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *(PVOID *)a1);
    }
    *(_QWORD *)a1 = v5;
    *(_QWORD *)(a1 + 8) = a2;
    goto LABEL_9;
  }
  return (char)Heap;
}
