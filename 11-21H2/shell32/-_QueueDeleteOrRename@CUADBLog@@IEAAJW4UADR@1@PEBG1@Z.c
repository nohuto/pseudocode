/*
 * XREFs of ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z @ 0x18056F874
 * Callers:
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z @ 0x18056EAFC (-DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z.c)
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z @ 0x18056F090 (-RenameEntry@CUADBLog@@QEAAJPEBG0@Z.c)
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z @ 0x18056F2BC (-SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z.c)
 * Callees:
 *     DPA_InsertPtr @ 0x18009BCB0 (DPA_InsertPtr.c)
 *     DPA_Create @ 0x18009BDB0 (DPA_Create.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800A12C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 */

__int64 __fastcall CUADBLog::_QueueDeleteOrRename(__int64 a1, int a2, char *a3, char *a4)
{
  int v8; // ebx
  char *v9; // rax
  char *v10; // rsi
  char *v11; // rdi
  struct _DPA *v12; // rax

  v8 = -2147024882;
  v9 = (char *)operator new(0x414uLL);
  v10 = v9;
  if ( v9 )
  {
    memset_0(v9, 0, 0x414uLL);
    *(_DWORD *)v10 = a2;
    v8 = StringCchCopyW(v10 + 4, 260LL, a3);
    v11 = v10;
    if ( v8 < 0 )
      goto LABEL_11;
    if ( a2 == 1 )
    {
      v8 = StringCchCopyW(v10 + 524, 260LL, a4);
      if ( v8 < 0 )
        goto LABEL_11;
    }
    if ( ((EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48)), (v12 = *(struct _DPA **)(a1 + 1192)) != 0LL)
       || (v12 = DPA_Create(1), (*(_QWORD *)(a1 + 1192) = v12) != 0LL))
      && DPA_InsertPtr(v12, 0x7FFFFFFF, v10) != -1 )
    {
      v8 = 0;
      v11 = 0LL;
    }
    else
    {
      v11 = v10;
      v8 = -2147024882;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    if ( v11 )
LABEL_11:
      operator delete(v11);
  }
  return (unsigned int)v8;
}
