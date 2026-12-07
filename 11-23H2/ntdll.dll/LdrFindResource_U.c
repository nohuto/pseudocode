/*
 * XREFs of LdrFindResource_U
 * Callers:
 *     <none>
 * Callees:
 *     LdrpSearchResourceSection_U
 *     LdrpTraceLoadMUIDll
 *     RtlGetCurrentServiceSessionId
 */

NTSTATUS LdrFindResource_U(
        PVOID DllHandle,
        PULONG_PTR ResourcePath,
        ULONG Count,
        PIMAGE_RESOURCE_DATA_ENTRY *ResourceDataEntry)
{
  _BYTE *v8; // rdi
  _BYTE *v9; // r10
  unsigned __int8 *v10; // rbx
  NTSTATUS v11; // eax
  NTSTATUS v12; // esi
  unsigned __int8 *v14; // rcx

  v8 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 901);
  }
  v10 = (_BYTE *)(&SharedUserData + 900);
  if ( (*v9 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v14 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v14 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll(L",.", *v14);
  }
  LdrpSearchResourceSection_U((unsigned __int64)DllHandle, ResourcePath, Count, 0, ResourceDataEntry);
  v12 = v11;
  if ( RtlGetCurrentServiceSessionId() )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v8 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v10 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    LdrpTraceLoadMUIDll(L"*,", *v10);
  }
  return v12;
}
