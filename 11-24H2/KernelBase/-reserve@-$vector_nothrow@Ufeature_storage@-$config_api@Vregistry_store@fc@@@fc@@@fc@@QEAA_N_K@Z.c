/*
 * XREFs of ?reserve@?$vector_nothrow@Ufeature_storage@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x18017F978
 * Callers:
 *     ?query_config@?$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_Info@@@Z @ 0x18017EE68 (-query_config@-$config_api@Vregistry_store@fc@@@fc@@QEAAJIW4__FC_Query_Flags@@PEAU__FC_Config_In.c)
 * Callees:
 *     ??_Gfeature_storage@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z @ 0x18017B618 (--_Gfeature_storage@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAXI@Z.c)
 */

char __fastcall fc::vector_nothrow<fc::config_api<fc::registry_store>::feature_storage>::reserve(PVOID *a1, char *a2)
{
  char *Heap; // rax
  char *v5; // rdi
  unsigned __int64 v6; // rbp
  __int64 v7; // r14
  _QWORD *v8; // r15
  char *v9; // rcx

  if ( a2 <= a1[1] )
  {
LABEL_9:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  Heap = (char *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 16LL * (_QWORD)a2);
  v5 = Heap;
  if ( Heap )
  {
    if ( *a1 )
    {
      v6 = 0LL;
      if ( a1[2] )
      {
        v7 = -8LL - (_QWORD)Heap;
        v8 = Heap + 8;
        do
        {
          v9 = (char *)*a1;
          *((_DWORD *)v8 - 2) = *(_DWORD *)((char *)*a1 + (_QWORD)v8 + v7);
          *((_DWORD *)v8 - 1) = *(_DWORD *)&v9[(_QWORD)v8 + v7 + 4];
          *v8 = *(_QWORD *)&v9[(_QWORD)v8 + v7 + 8];
          *(_QWORD *)&v9[(_QWORD)v8 + v7 + 8] = 0LL;
          fc::config_api<fc::registry_store>::feature_storage::`scalar deleting destructor'((__int64)*a1 + (_QWORD)v8 + v7);
          ++v6;
          v8 += 2;
        }
        while ( v6 < (unsigned __int64)a1[2] );
      }
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, *a1);
    }
    *a1 = v5;
    a1[1] = a2;
    goto LABEL_9;
  }
  return (char)Heap;
}
