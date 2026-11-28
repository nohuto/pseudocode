/*
 * XREFs of NotifyUnloadConfiguration @ 0x14002B500
 * Callers:
 *     NotifyLoadConfiguration @ 0x140017D50 (NotifyLoadConfiguration.c)
 *     ??1CGlobalStore@@UEAA@XZ @ 0x14002AEC4 (--1CGlobalStore@@UEAA@XZ.c)
 * Callees:
 *     WaitForAndDeleteTimer @ 0x14002B720 (WaitForAndDeleteTimer.c)
 */

void __fastcall NotifyUnloadConfiguration(void **a1)
{
  char *v1; // rdi
  char *v3; // rbx
  unsigned int v4; // esi
  __int64 v5; // rbp
  void *v6; // r14
  HANDLE ProcessHeap; // rax
  SC_HANDLE v8; // rcx
  RPC_BINDING_HANDLE *v9; // r14
  void *v10; // rcx
  HANDLE v11; // rax
  _QWORD *v12; // rsi
  unsigned int v13; // ebx
  void *v14; // rbp
  HANDLE v15; // rax
  HANDLE v16; // rax
  SC_HANDLE v17; // rcx
  HKEY v18; // rcx
  void *v19; // rbx
  HANDLE v20; // rax

  v1 = (char *)*a1;
  if ( *a1 && *(_DWORD *)v1 == 88 )
  {
    if ( *((_QWORD *)v1 + 10) )
      WaitForAndDeleteTimer(v1 + 80);
    v3 = (char *)*((_QWORD *)v1 + 1);
    if ( v3 )
    {
      v4 = 0;
      if ( !*((_DWORD *)v1 + 1) )
        goto LABEL_15;
      do
      {
        v5 = 608LL * v4;
        v6 = *(void **)&v3[v5 + 576];
        if ( v6 )
        {
          ProcessHeap = GetProcessHeap();
          HeapFree(ProcessHeap, 0, v6);
          *(_QWORD *)&v3[v5 + 576] = 0LL;
        }
        v8 = *(SC_HANDLE *)(*((_QWORD *)v1 + 1) + v5 + 584);
        if ( v8 )
          CloseServiceHandle(v8);
        v3 = (char *)*((_QWORD *)v1 + 1);
        v9 = (RPC_BINDING_HANDLE *)&v3[v5];
        v10 = *(void **)&v3[v5 + 560];
        if ( v10 )
        {
          RpcBindingUnbind(v10);
          RpcBindingFree(v9 + 70);
          v9[70] = 0LL;
          v3 = (char *)*((_QWORD *)v1 + 1);
        }
        ++v4;
      }
      while ( v4 < *((_DWORD *)v1 + 1) );
      if ( v3 )
      {
LABEL_15:
        v11 = GetProcessHeap();
        HeapFree(v11, 0, v3);
        *((_QWORD *)v1 + 1) = 0LL;
      }
    }
    v12 = (_QWORD *)*((_QWORD *)v1 + 3);
    if ( v12 )
    {
      v13 = 0;
      if ( !*((_DWORD *)v1 + 4) )
        goto LABEL_22;
      do
      {
        v14 = (void *)v12[2 * v13 + 1];
        if ( v14 )
        {
          v15 = GetProcessHeap();
          HeapFree(v15, 0, v14);
          v12[2 * v13 + 1] = 0LL;
          v12 = (_QWORD *)*((_QWORD *)v1 + 3);
        }
        ++v13;
      }
      while ( v13 < *((_DWORD *)v1 + 4) );
      if ( v12 )
      {
LABEL_22:
        v16 = GetProcessHeap();
        HeapFree(v16, 0, v12);
        *((_QWORD *)v1 + 3) = 0LL;
      }
    }
    v17 = (SC_HANDLE)*((_QWORD *)v1 + 4);
    if ( v17 )
      CloseServiceHandle(v17);
    v18 = (HKEY)*((_QWORD *)v1 + 5);
    if ( v18 )
      RegCloseKey(v18);
    v19 = *a1;
    if ( *a1 )
    {
      v20 = GetProcessHeap();
      HeapFree(v20, 0, v19);
      *a1 = 0LL;
    }
  }
}
