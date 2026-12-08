/*
 * XREFs of SeCreateAccessStateFromSubjectContext
 * Callers:
 *     CmKeyBodyRemapToVirtual
 *     CmKeyBodyRemapToVirtualForEnum
 *     CmKeyBodyReplicateToVirtual
 *     CmpDoBuildVirtualStack
 * Callees:
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     SepCreateAccessStateFromSubjectContext
 */

__int64 __fastcall SeCreateAccessStateFromSubjectContext(__int64 a1, _QWORD *a2, _QWORD *a3, int a4, _DWORD *a5)
{
  PVOID v7; // rcx
  int AccessStateFromSubjectContext; // edi

  v7 = *(PVOID *)a1;
  if ( v7 )
  {
    ObfReferenceObject(v7);
  }
  ObfReferenceObject(*(PVOID *)(a1 + 16));
  AccessStateFromSubjectContext = SepCreateAccessStateFromSubjectContext((_OWORD *)a1, a2, a3, a4, a5);
  if ( AccessStateFromSubjectContext < 0 )
  {
    if ( *(_QWORD *)a1 )
    {
      ObfDereferenceObject(*(PVOID *)a1);
    }
    ObfDereferenceObject(*(PVOID *)(a1 + 16));
  }
  return (unsigned int)AccessStateFromSubjectContext;
}
