/*
 * XREFs of RtlFlsGetValue
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS RtlFlsGetValue(ULONG FlsIndex, PVOID *FlsData)
{
  _QWORD *v3; // rax
  ULONG v4; // r10d
  __int64 v5; // rdx
  void **v6; // rax
  void *v7; // rax

  v3 = NtCurrentTeb()->FlsData;
  if ( FlsIndex - 1 > 0xFEE )
  {
    return STATUS_INVALID_PARAMETER;
  }
  if ( !v3 )
  {
    return STATUS_MEMORY_NOT_ALLOCATED;
  }
  v4 = FlsIndex + 16;
  _BitScanReverse(&FlsIndex, FlsIndex + 16);
  v5 = v3[FlsIndex - 2];
  if ( v5 && (v6 = (void **)(v5 + 8 * (((unsigned int)(1 << FlsIndex) ^ (unsigned __int64)v4) + 1))) != 0LL )
  {
    v7 = *v6;
  }
  else
  {
    v7 = 0LL;
  }
  *FlsData = v7;
  return 0;
}
