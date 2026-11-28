/*
 * XREFs of MapSAToRpcSA @ 0x1800E68F8
 * Callers:
 *     RegCreateKeyExInternalA @ 0x180046BC0 (RegCreateKeyExInternalA.c)
 *     RegSaveKeyExW @ 0x18010A090 (RegSaveKeyExW.c)
 *     RegSaveKeyExA @ 0x18013BC00 (RegSaveKeyExA.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall MapSAToRpcSA(__int64 a1, __int64 a2)
{
  void *v3; // rdi
  ULONG v5; // ebp
  PVOID Heap; // rax
  ULONG *v7; // r8
  NTSTATUS SelfRelativeSD; // eax
  ULONG result; // eax

  *(_QWORD *)(a2 + 8) = 0LL;
  v3 = *(void **)(a1 + 8);
  if ( v3 )
  {
    if ( !RtlValidSecurityDescriptor(v3) )
    {
      result = 87;
LABEL_7:
      if ( result )
        return result;
      goto LABEL_8;
    }
    v5 = RtlLengthSecurityDescriptor(v3);
    Heap = *(PVOID *)(a2 + 8);
    if ( Heap )
    {
      v7 = (ULONG *)(a2 + 16);
      if ( *(_DWORD *)(a2 + 16) >= v5 )
        goto LABEL_6;
    }
    else
    {
      Heap = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v5);
      *(_QWORD *)(a2 + 8) = Heap;
      if ( Heap )
      {
        v7 = (ULONG *)(a2 + 16);
        *(_DWORD *)(a2 + 16) = v5;
LABEL_6:
        *(_DWORD *)(a2 + 20) = v5;
        SelfRelativeSD = RtlMakeSelfRelativeSD(v3, Heap, v7);
        result = RtlNtStatusToDosError(SelfRelativeSD);
        goto LABEL_7;
      }
    }
    return 14;
  }
  *(_DWORD *)(a2 + 16) = 0;
  *(_DWORD *)(a2 + 20) = 0;
  result = 0;
LABEL_8:
  *(_DWORD *)a2 = *(_DWORD *)a1;
  *(_BYTE *)(a2 + 24) = *(_BYTE *)(a1 + 16);
  return result;
}
