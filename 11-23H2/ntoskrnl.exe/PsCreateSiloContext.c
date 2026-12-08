/*
 * XREFs of PsCreateSiloContext
 * Callers:
 *     CmpAllocateSiloContext
 *     ObCreateSiloRootDirectory
 *     PspAssignSiloSystemRootPath
 * Callees:
 *     ObCreateObjectEx
 */

NTSTATUS PsCreateSiloContext(
        PESILO Silo,
        ULONG Size,
        POOL_TYPE PoolType,
        SILO_CONTEXT_CLEANUP_CALLBACK ContextCleanupCallback,
        PVOID *ReturnedSiloContext)
{
  PESILO *v5; // rbx
  POBJECT_TYPE *v9; // rdx
  NTSTATUS v10; // r9d
  void *v11; // r8
  PVOID *v12; // rax
  __int64 v14; // [rsp+20h] [rbp-48h]
  char *v15; // [rsp+50h] [rbp-18h] BYREF
  __int16 v16; // [rsp+80h] [rbp+18h] BYREF

  v5 = 0LL;
  v15 = 0LL;
  if ( PoolType == PagedPool )
  {
    v9 = PsSiloContextPagedType;
  }
  else
  {
    if ( PoolType != NonPagedPoolNx )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v9 = PsSiloContextNonPagedType;
  }
  v16 = 256;
  v10 = ObCreateObjectEx(0, (POBJECT_TYPE)v9, 0LL, 0, v14, Size, 0, 0, &v15, &v16);
  if ( v10 >= 0 )
  {
    v11 = v15;
    if ( (*(v15 - 22) & 0x40) != 0 )
    {
      v5 = (PESILO *)(*(_QWORD *)&v15[-ObpInfoMaskToOffset[*(v15 - 22) & 0x7F] - 48] + 32LL);
    }
    v12 = ReturnedSiloContext;
    *v5 = Silo;
    v5[1] = (PESILO)ContextCleanupCallback;
    *v12 = v11;
  }
  return v10;
}
