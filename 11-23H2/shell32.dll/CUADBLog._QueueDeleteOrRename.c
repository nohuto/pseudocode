/*
 * XREFs of ?_QueueDeleteOrRename@CUADBLog@@IEAAJW4UADR@1@PEBG1@Z
 * Callers:
 *     ?DeleteEntry2@CUADBLog@@QEAAJPEBGH@Z
 *     ?RenameEntry@CUADBLog@@QEAAJPEBG0@Z
 *     ?SetExcludeNewAppFromMFU@CUADBLog@@QEAAJPEBGH@Z
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     ??3@YAXPEAX_K@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     DPA_Create
 *     DPA_InsertPtr
 *     memset_0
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
    {
      goto LABEL_11;
    }
    if ( a2 == 1 )
    {
      v8 = StringCchCopyW(v10 + 524, 260LL, a4);
      if ( v8 < 0 )
      {
        goto LABEL_11;
      }
    }
    if ( ((EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48)), v12 = *(struct _DPA **)(a1 + 1192), v11 = v10, v12)
       || (v12 = DPA_Create(1), (*(_QWORD *)(a1 + 1192) = v12) != 0LL))
      && DPA_InsertPtr(v12, 0x7FFFFFFF, v10) != -1 )
    {
      v8 = 0;
      v11 = 0LL;
    }
    else
    {
      v8 = -2147024882;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    if ( v11 )
    {
LABEL_11:
      operator delete(v11);
    }
  }
  return (unsigned int)v8;
}
