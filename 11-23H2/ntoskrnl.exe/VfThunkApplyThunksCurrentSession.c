/*
 * XREFs of VfThunkApplyThunksCurrentSession
 * Callers:
 *     VfSuspectDriversLoadCallback
 * Callees:
 *     RtlImageDirectoryEntryToData
 *     VfTargetDriversGetNode
 *     ViIsDriverSuspectForVerifier
 *     ViThunkReplaceAllSharedExports
 *     ViThunkReplaceAllThunkedImports
 */

__int64 __fastcall VfThunkApplyThunksCurrentSession(__int64 a1)
{
  void *v1; // rsi
  unsigned int v3; // ebx
  ULONG_PTR **Node; // rax
  ULONG_PTR **v5; // rdi
  PVOID v6; // r14
  ULONG v7; // esi
  int IsDriverSuspectForVerifier; // eax
  ULONG Size; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(void **)(a1 + 48);
  v3 = 0;
  Size = 0;
  Node = (ULONG_PTR **)VfTargetDriversGetNode((unsigned __int64)v1);
  v5 = Node;
  if ( Node )
  {
    if ( ((_DWORD)Node[3] & 1) == 0 )
    {
      v6 = RtlImageDirectoryEntryToData(v1, 1u, 0xCu, &Size);
      if ( v6 )
      {
        v7 = Size;
        if ( Size )
        {
          IsDriverSuspectForVerifier = ViIsDriverSuspectForVerifier(a1);
          if ( (unsigned int)ViThunkReplaceAllThunkedImports((__int64)v6, v7 >> 3, IsDriverSuspectForVerifier) )
          {
            ViThunkReplaceAllSharedExports(v5);
            return 1;
          }
        }
      }
    }
  }
  return v3;
}
