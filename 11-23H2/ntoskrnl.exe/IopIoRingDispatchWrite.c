/*
 * XREFs of IopIoRingDispatchWrite
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     IopCompleteIoRingEntry
 *     IopFileObjectRevoked
 *     IopIoRingGetBuffer
 *     IopIoRingReferenceFileObject
 *     IopMcReleaseMdl
 *     IopWriteFile
 *     ObfDereferenceObject
 */

LONG_PTR __fastcall IopIoRingDispatchWrite(__int64 a1, __int64 a2)
{
  char PreviousMode; // r14
  int v5; // eax
  int v6; // ebx
  unsigned int v7; // r9d
  char *v8; // rdx
  LONG_PTR result; // rax
  void *v10; // rdx
  char v11; // r8
  _QWORD *v12; // rbx
  __int64 v13; // rdx
  __int64 v14; // [rsp+70h] [rbp+17h] BYREF
  __int64 v15[2]; // [rsp+78h] [rbp+1Fh] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+C8h] [rbp+6Fh] BYREF
  PVOID Object; // [rsp+D0h] [rbp+77h] BYREF
  struct _OBJECT_HANDLE_INFORMATION v18; // [rsp+D8h] [rbp+7Fh] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  BugCheckParameter4 = 0LL;
  v5 = *(_DWORD *)(a2 + 16);
  *(_OWORD *)v15 = 0LL;
  if ( (v5 & 0xFFFFFFFC) != 0 )
  {
    v6 = -1069154303;
LABEL_11:
    v15[1] = 0LL;
    v13 = *(_QWORD *)(a2 + 8);
    LODWORD(v15[0]) = v6;
    return IopCompleteIoRingEntry(a1, v13, v15, 0);
  }
  v7 = *(_DWORD *)(a2 + 48);
  v8 = *(char **)(a2 + 32);
  v14 = 0LL;
  result = IopIoRingGetBuffer(
             a1,
             v8,
             (v5 & 2) != 0,
             v7,
             PreviousMode,
             0,
             (void **)&v14,
             (struct _MDL **)&BugCheckParameter4);
  v6 = result;
  if ( (int)result >= 0 )
  {
    v10 = *(void **)(a2 + 24);
    v11 = *(_BYTE *)(a2 + 16) & 1;
    Object = 0LL;
    v18 = 0LL;
    result = IopIoRingReferenceFileObject(a1, v10, v11, PreviousMode, 1, 0, &Object, &v18);
    v6 = result;
    if ( (int)result >= 0 )
    {
      v12 = Object;
      if ( IopFileObjectRevoked((__int64)Object) )
      {
        result = ObfDereferenceObject(v12);
        v6 = -1073739504;
      }
      else
      {
        *(_BYTE *)(a2 + 23) = 0;
        result = IopWriteFile(
                   v12,
                   0LL,
                   0LL,
                   0LL,
                   v15,
                   v14,
                   *(_DWORD *)(a2 + 48),
                   (struct _KTHREAD **)(a2 + 40),
                   a2 + 52,
                   v18.GrantedAccess,
                   a1,
                   *(_QWORD *)(a2 + 8),
                   *(_DWORD *)(a2 + 20) | 0x80000000,
                   (__int64)&BugCheckParameter4);
        v6 = result;
      }
    }
  }
  if ( BugCheckParameter4 )
  {
    result = IopMcReleaseMdl((struct _MDL *)BugCheckParameter4, 0);
  }
  if ( v6 != 259 )
  {
    goto LABEL_11;
  }
  return result;
}
