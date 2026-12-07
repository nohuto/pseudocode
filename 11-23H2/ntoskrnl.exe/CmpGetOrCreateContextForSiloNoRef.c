/*
 * XREFs of CmpGetOrCreateContextForSiloNoRef
 * Callers:
 *     CmInitServerSiloState
 *     CmInitSiloNamespace
 * Callees:
 *     CmpAllocateSiloContext
 *     ObfDereferenceObjectWithTag
 *     PsGetPermanentSiloContext
 *     PsInsertPermanentSiloContextEx
 */

__int64 __fastcall CmpGetOrCreateContextForSiloNoRef(PESILO Silo, PVOID *a2)
{
  NTSTATUS v4; // eax
  PVOID v5; // rdi
  unsigned int v6; // ebx
  int inserted; // eax
  PVOID ReturnedSiloContext; // [rsp+50h] [rbp+18h] BYREF
  PVOID Object; // [rsp+58h] [rbp+20h] BYREF

  Object = 0LL;
  ReturnedSiloContext = 0LL;
  PsGetPermanentSiloContext(Silo, CmpSiloContextSlot, &ReturnedSiloContext);
  if ( ReturnedSiloContext )
  {
    v6 = 0;
    *a2 = ReturnedSiloContext;
    return v6;
  }
  v4 = CmpAllocateSiloContext(Silo, &Object);
  v5 = Object;
  v6 = v4;
  if ( v4 >= 0 )
  {
    inserted = PsInsertPermanentSiloContextEx((__int64)Silo, CmpSiloContextSlot, (__int64)Object, 0);
    v6 = inserted;
    if ( inserted >= 0 )
    {
      *a2 = v5;
LABEL_5:
      v6 = 0;
      goto LABEL_7;
    }
    if ( inserted == -1073741637 )
    {
      ReturnedSiloContext = 0LL;
      PsGetPermanentSiloContext(Silo, CmpSiloContextSlot, &ReturnedSiloContext);
      *a2 = ReturnedSiloContext;
      goto LABEL_5;
    }
  }
LABEL_7:
  if ( v5 )
  {
    ObfDereferenceObjectWithTag(v5, ' 1MC');
  }
  return v6;
}
