/*
 * XREFs of ?reserve@?$vector_nothrow@Uprocess_marker@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x18017FA68
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017EE68 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     ??_Gprocess_marker@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x18017B63C (--_Gprocess_marker@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z.c)
 */

char __fastcall fc::vector_nothrow<fc::config_api<fc::registry_store>::process_marker>::reserve(PVOID *a1, char *a2)
{
  char *Heap; // rax
  void *v5; // rdx
  char *v6; // rbp
  unsigned __int64 v7; // r14
  __int64 v8; // rsi
  char *v9; // rcx

  if ( a2 <= a1[1] )
  {
LABEL_9:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * (_QWORD)a2);
  v6 = Heap;
  if ( Heap )
  {
    if ( *a1 )
    {
      v7 = 0LL;
      if ( a1[2] )
      {
        v8 = 0LL;
        do
        {
          v9 = (char *)*a1;
          *(_DWORD *)&v6[v8] = *(_DWORD *)((char *)*a1 + v8);
          *(_QWORD *)&v6[v8 + 8] = *(_QWORD *)&v9[v8 + 8];
          *(_QWORD *)&v9[v8 + 8] = 0LL;
          fc::config_api<fc::registry_store>::process_marker::`scalar deleting destructor'((__int64)*a1 + v8, v5);
          ++v7;
          v8 += 16LL;
        }
        while ( v7 < (unsigned __int64)a1[2] );
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a1);
    }
    *a1 = v6;
    a1[1] = a2;
    goto LABEL_9;
  }
  return (char)Heap;
}
