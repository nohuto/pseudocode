/*
 * XREFs of NotifyUnloadConfiguration @ 0x14001B140
 * Callers:
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14001A8D8 (--1CGlobalStore@@UEAA@XZ.c)
 *     NotifyLoadConfiguration @ 0x14001BFB0 (NotifyLoadConfiguration.c)
 * Callees:
 *     WaitForAndDeleteTimer @ 0x14001B35C (WaitForAndDeleteTimer.c)
 */

void __fastcall NotifyUnloadConfiguration(void **a1)
{
  char *v1; // rdi
  unsigned int i; // ebx
  __int64 v4; // r14
  __int64 v5; // rsi
  void *v6; // rbp
  HANDLE ProcessHeap; // rax
  __int64 v8; // rax
  SC_HANDLE v9; // rcx
  __int64 v10; // rsi
  void *v11; // rcx
  void *v12; // rbx
  HANDLE v13; // rax
  unsigned int j; // ebx
  __int64 v15; // rsi
  void *v16; // rbp
  HANDLE v17; // rax
  void *v18; // rbx
  HANDLE v19; // rax
  SC_HANDLE v20; // rcx
  HKEY v21; // rcx
  void *v22; // rbx
  HANDLE v23; // rax

  v1 = (char *)*a1;
  if ( *a1 && *(_DWORD *)v1 == 88 )
  {
    if ( *((_QWORD *)v1 + 10) )
      WaitForAndDeleteTimer(v1 + 80);
    if ( *((_QWORD *)v1 + 1) )
    {
      for ( i = 0; i < *((_DWORD *)v1 + 1); ++i )
      {
        v4 = *((_QWORD *)v1 + 1);
        v5 = 608LL * i;
        v6 = *(void **)(v4 + v5 + 576);
        if ( v6 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v6);
          *(_QWORD *)(v4 + v5 + 576) = 0LL;
        }
        v8 = *((_QWORD *)v1 + 1);
        v9 = *(SC_HANDLE *)(v5 + v8 + 584);
        if ( v9 )
        {
          CloseServiceHandle(v9);
          v8 = *((_QWORD *)v1 + 1);
        }
        v10 = v8 + v5;
        v11 = *(void **)(v10 + 560);
        if ( v11 )
        {
          RpcBindingUnbind(v11);
          RpcBindingFree((RPC_BINDING_HANDLE *)(v10 + 560));
          *(_QWORD *)(v10 + 560) = 0LL;
        }
      }
      v12 = (void *)*((_QWORD *)v1 + 1);
      if ( v12 )
      {
        v13 = GetProcessHeap();
        HeapFree(v13, 0, v12);
        *((_QWORD *)v1 + 1) = 0LL;
      }
    }
    if ( *((_QWORD *)v1 + 3) )
    {
      for ( j = 0; j < *((_DWORD *)v1 + 4); ++j )
      {
        v15 = *((_QWORD *)v1 + 3) + 16LL * j;
        v16 = *(void **)(v15 + 8);
        if ( v16 )
        {
          v17 = GetProcessHeap();
          HeapFree(v17, 0, v16);
          *(_QWORD *)(v15 + 8) = 0LL;
        }
      }
      v18 = (void *)*((_QWORD *)v1 + 3);
      if ( v18 )
      {
        v19 = GetProcessHeap();
        HeapFree(v19, 0, v18);
        *((_QWORD *)v1 + 3) = 0LL;
      }
    }
    v20 = (SC_HANDLE)*((_QWORD *)v1 + 4);
    if ( v20 )
      CloseServiceHandle(v20);
    v21 = (HKEY)*((_QWORD *)v1 + 5);
    if ( v21 )
      RegCloseKey(v21);
    v22 = *a1;
    if ( *a1 )
    {
      v23 = GetProcessHeap();
      HeapFree(v23, 0, v22);
      *a1 = 0LL;
    }
  }
}
