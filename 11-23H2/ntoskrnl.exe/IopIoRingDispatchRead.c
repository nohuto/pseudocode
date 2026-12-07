/*
 * XREFs of IopIoRingDispatchRead
 * Callers:
 *     IopProcessIoRingEntry
 * Callees:
 *     IopCompleteIoRingEntry
 *     IopIoRingGetBuffer
 *     IopIoRingReferenceFileObject
 *     IopMcReleaseMdl
 *     IopReadFile
 */

LONG_PTR __fastcall IopIoRingDispatchRead(PVOID a1, __int64 a2)
{
  char PreviousMode; // r14
  int v5; // eax
  int v6; // edi
  unsigned int v7; // r9d
  char *v8; // rdx
  LONG_PTR result; // rax
  void *v10; // rdx
  char v11; // r8
  __int64 v12; // rdx
  SIZE_T NumberOfBytes; // [rsp+30h] [rbp-50h]
  __int64 v14[2]; // [rsp+70h] [rbp-10h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+B8h] [rbp+38h] BYREF
  PVOID VirtualAddress; // [rsp+C0h] [rbp+40h] BYREF
  PVOID Object; // [rsp+C8h] [rbp+48h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  BugCheckParameter4 = 0LL;
  v5 = *(_DWORD *)(a2 + 16);
  *(_OWORD *)v14 = 0LL;
  if ( (v5 & 0xFFFFFFFC) != 0 )
  {
    v6 = -1069154303;
LABEL_9:
    v14[1] = 0LL;
    v12 = *(_QWORD *)(a2 + 8);
    LODWORD(v14[0]) = v6;
    return IopCompleteIoRingEntry((__int64)a1, v12, v14, 0);
  }
  v7 = *(_DWORD *)(a2 + 48);
  v8 = *(char **)(a2 + 32);
  VirtualAddress = 0LL;
  result = IopIoRingGetBuffer(
             (__int64)a1,
             v8,
             (v5 & 2) != 0,
             v7,
             PreviousMode,
             1,
             &VirtualAddress,
             (struct _MDL **)&BugCheckParameter4);
  v6 = result;
  if ( (int)result >= 0 )
  {
    v10 = *(void **)(a2 + 24);
    v11 = *(_BYTE *)(a2 + 16) & 1;
    Object = 0LL;
    result = IopIoRingReferenceFileObject((__int64)a1, v10, v11, PreviousMode, 0, 1u, &Object, 0LL);
    v6 = result;
    if ( (int)result >= 0 )
    {
      LODWORD(NumberOfBytes) = *(_DWORD *)(a2 + 48);
      result = IopReadFile(
                 (struct _FILE_OBJECT *)Object,
                 0LL,
                 0LL,
                 0LL,
                 (struct _IO_STATUS_BLOCK *)v14,
                 (struct _IRP *)VirtualAddress,
                 NumberOfBytes,
                 a2 + 40,
                 (ULONG *)(a2 + 52),
                 a1,
                 *(struct _IO_STATUS_BLOCK **)(a2 + 8),
                 0x80000000,
                 (PMDL *)&BugCheckParameter4,
                 0LL);
      v6 = result;
    }
  }
  if ( BugCheckParameter4 )
  {
    result = IopMcReleaseMdl((struct _MDL *)BugCheckParameter4, 0);
  }
  if ( v6 != 259 )
  {
    goto LABEL_9;
  }
  return result;
}
