/*
 * XREFs of AlpcMessageDestroyProcedure
 * Callers:
 *     <none>
 * Callees:
 *     AlpcpDereferenceBlobEx
 *     AlpcpEnterFreeEventMessageLog
 *     AlpcpReleasePagedPoolQuota
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 *     PsReturnSharedPoolQuota
 */

__int64 __fastcall AlpcMessageDestroyProcedure(__int64 a1)
{
  ULONG_PTR v2; // rcx
  char *v3; // rcx
  void *v4; // rcx
  ULONG_PTR v6; // rdx

  if ( AlpcpMessageLogEnabled )
  {
    AlpcpEnterFreeEventMessageLog(a1);
  }
  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 )
  {
    AlpcpDereferenceBlobEx(v2, 1);
    return 3221225473LL;
  }
  else
  {
    v3 = *(char **)(a1 + 48);
    if ( v3 )
    {
      v6 = 792LL;
      if ( *(_QWORD *)(a1 + 224) )
      {
        v6 = *(_QWORD *)(a1 + 232) + 792LL;
      }
      if ( (*(_DWORD *)(a1 + 40) & 0x400) != 0 )
      {
        PsReturnSharedPoolQuota(v3, v6, 0LL);
      }
      else
      {
        AlpcpReleasePagedPoolQuota((ULONG_PTR)v3, v6);
        ObfDereferenceObjectWithTag(*(PVOID *)(a1 + 48), 'cplA');
      }
      *(_QWORD *)(a1 + 48) = 0LL;
    }
    v4 = *(void **)(a1 + 224);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'BElA');
    }
    return 0LL;
  }
}
