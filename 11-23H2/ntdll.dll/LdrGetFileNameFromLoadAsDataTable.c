/*
 * XREFs of LdrGetFileNameFromLoadAsDataTable
 * Callers:
 *     <none>
 * Callees:
 *     LdrpGetLoadAsEntry
 */

NTSTATUS LdrGetFileNameFromLoadAsDataTable(PVOID DllHandle, PWSTR *FileName)
{
  NTSTATUS result; // eax
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF

  if ( !DllHandle || !FileName )
  {
    return STATUS_INVALID_PARAMETER;
  }
  result = LdrpGetLoadAsEntry((__int64)DllHandle, &v4);
  if ( result >= 0 )
  {
    if ( *((_QWORD *)&v4 + 1) )
    {
      *FileName = (PWSTR)*((_QWORD *)&v4 + 1);
    }
    else
    {
      return STATUS_UNSUCCESSFUL;
    }
  }
  return result;
}
