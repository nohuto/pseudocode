/*
 * XREFs of ?reserve@?$vector_nothrow@Usubscription@?$config_api@Vregistry_store@fc@@@fc@@@fc@@QEAA_N_K@Z @ 0x1800E8AE0
 * Callers:
 *     ?subscribe@?$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6AXIIPEAX@Z0@Z @ 0x1800E96E4 (-subscribe@-$config_api@Vregistry_store@fc@@@fc@@QEAAPEAU__FC_CONFIGCHANGE_SUBSCRIPTION__@@IIP6A.c)
 * Callees:
 *     GetProcessHeap @ 0x1800435F0 (GetProcessHeap.c)
 */

char __fastcall fc::vector_nothrow<fc::config_api<fc::registry_store>::subscription>::reserve(
        void **a1,
        unsigned __int64 a2)
{
  HANDLE ProcessHeap; // rax
  char *Heap; // rax
  unsigned __int64 v6; // rcx
  char *v7; // rbp
  __int64 v8; // rdx
  char *v9; // rax
  __int128 v10; // xmm1
  void *v11; // rbx
  HANDLE v12; // rax

  if ( a2 <= (unsigned __int64)a1[1] )
  {
LABEL_9:
    LOBYTE(Heap) = 1;
    return (char)Heap;
  }
  ProcessHeap = GetProcessHeap();
  Heap = (char *)RtlAllocateHeap(ProcessHeap, 0, 32 * a2);
  v6 = 0LL;
  v7 = Heap;
  if ( Heap )
  {
    if ( *a1 )
    {
      if ( a1[2] )
      {
        v8 = 0LL;
        do
        {
          v9 = (char *)*a1;
          ++v6;
          *(_OWORD *)&v7[v8] = *(_OWORD *)((char *)*a1 + v8);
          v10 = *(_OWORD *)&v9[v8 + 16];
          v8 += 32LL;
          *(_OWORD *)&v7[v8 - 16] = v10;
        }
        while ( v6 < (unsigned __int64)a1[2] );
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
