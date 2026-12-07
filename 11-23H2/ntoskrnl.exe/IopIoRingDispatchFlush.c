/*
 * XREFs of IopIoRingDispatchFlush
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     IopCompleteIoRingEntry
 *     IopFlushBuffersFile
 *     IopIoRingReferenceFileObject
 */

LONG_PTR __fastcall IopIoRingDispatchFlush(PVOID a1, __int64 a2)
{
  int v4; // edx
  LONG_PTR result; // rax
  char v6; // r8
  void *v7; // rdx
  __int64 v8; // rdx
  __int128 v9; // [rsp+40h] [rbp-18h] BYREF
  __int64 v10; // [rsp+68h] [rbp+10h] BYREF
  PVOID Object; // [rsp+70h] [rbp+18h] BYREF

  v4 = *(_DWORD *)(a2 + 16);
  if ( (v4 & 0xFFFFFFFC) != 0 )
  {
    LODWORD(result) = -1069154303;
LABEL_5:
    v8 = *(_QWORD *)(a2 + 8);
    v9 = (unsigned int)result;
    return IopCompleteIoRingEntry((__int64)a1, v8, &v9, 0);
  }
  Object = 0LL;
  v6 = v4 & 1;
  v7 = *(void **)(a2 + 24);
  v10 = 0LL;
  LODWORD(result) = IopIoRingReferenceFileObject(
                      (__int64)a1,
                      v7,
                      v6,
                      KeGetCurrentThread()->PreviousMode,
                      0,
                      0,
                      &Object,
                      (struct _OBJECT_HANDLE_INFORMATION *)&v10);
  if ( (int)result < 0 )
  {
    goto LABEL_5;
  }
  result = IopFlushBuffersFile(
             (struct _FILE_OBJECT *)Object,
             *(_DWORD *)(a2 + 20),
             0LL,
             0,
             BYTE4(v10),
             a1,
             *(struct _IO_STATUS_BLOCK **)(a2 + 8),
             0LL);
  if ( (_DWORD)result != 259 )
  {
    goto LABEL_5;
  }
  return result;
}
