/*
 * XREFs of ?reserve@?$vector_nothrow@Uprocess_marker@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x1800E8A08
 * Callers:
 *     ?push_back@?$vector_nothrow@Uprocess_marker@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N$$QEAUprocess_marker@?$config_api@Vregistry_store@fc@@@2@@Z @ 0x1800E7CD8 (-push_back@-$vector_nothrow@Uprocess_marker@-$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N$$Q.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 *     ??_Gprocess_marker@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x1800E3BCC (--_Gprocess_marker@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z.c)
 */

char __fastcall fc::vector_nothrow<fc::config_api<fc::registry_store>::process_marker>::reserve(
        void **a1,
        unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  char *Heap; // rax
  void *v6; // rdx
  char *v7; // rbp
  unsigned __int64 v8; // r14
  __int64 v9; // rbx
  char *v10; // rcx
  void *v11; // rbx
  HANDLE v12; // rax

  if ( a2 <= (unsigned __int64)a1[1] )
  {
LABEL_9:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  ProcessHeap = GetProcessHeap();
  Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, 16 * a2);
  v7 = Heap;
  if ( Heap )
  {
    if ( *a1 )
    {
      v8 = 0LL;
      if ( a1[2] )
      {
        v9 = 0LL;
        do
        {
          v10 = (char *)*a1;
          *(_DWORD *)&v7[v9] = *(_DWORD *)((char *)*a1 + v9);
          *(_QWORD *)&v7[v9 + 8] = *(_QWORD *)&v10[v9 + 8];
          *(_QWORD *)&v10[v9 + 8] = 0LL;
          fc::config_api<fc::registry_store>::process_marker::`scalar deleting destructor'((__int64)*a1 + v9, v6);
          ++v8;
          v9 += 16LL;
        }
        while ( v8 < (unsigned __int64)a1[2] );
      }
      v11 = *a1;
      v12 = GetProcessHeap();
      RtlFreeHeap(v12, 0, v11);
    }
    *a1 = v7;
    a1[1] = (void *)a2;
    goto LABEL_9;
  }
  return (char)Heap;
}
