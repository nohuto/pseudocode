/*
 * XREFs of PsspDumpObject_Section
 * Callers:
 *     <none>
 * Callees:
 *     NtQuerySection
 */

NTSTATUS __fastcall PsspDumpObject_Section(void *a1, void *a2, unsigned int a3, _DWORD *a4)
{
  NTSTATUS result; // eax
  ULONG_PTR ReturnLength; // [rsp+58h] [rbp+20h] BYREF

  *a4 = 0;
  if ( a3 < 0x18 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  result = NtQuerySection(a1, SectionBasicInformation, a2, 0x18uLL, &ReturnLength);
  if ( result >= 0 )
  {
    if ( HIDWORD(ReturnLength) )
    {
      return STATUS_BUFFER_OVERFLOW;
    }
    else
    {
      *a4 = ReturnLength;
    }
  }
  else
  {
    *a4 = 0;
  }
  return result;
}
