/*
 * XREFs of IoFreeErrorLogEntry
 * Callers:
 *     <none>
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 */

void __stdcall IoFreeErrorLogEntry(PVOID ElEntry)
{
  char *v1; // rbx
  void *v2; // rcx
  void *v3; // rcx

  v1 = (char *)ElEntry - 48;
  v2 = (void *)*((_QWORD *)ElEntry - 3);
  if ( v2 )
  {
    ObfDereferenceObjectWithTag(v2, 'tlfD');
  }
  v3 = (void *)*((_QWORD *)v1 + 4);
  if ( v3 )
  {
    ObfDereferenceObjectWithTag(v3, 'tlfD');
  }
  _InterlockedExchangeAdd(&IopErrorLogAllocation, -*((unsigned __int16 *)v1 + 1));
  ExFreePoolWithTag(v1, 0);
}
