/*
 * XREFs of PipFreeBindingRequestEntry
 * Callers:
 *     PipAddRequestToEdge
 *     PipFreeDependencyEdge
 * Callees:
 *     ExFreePoolWithTag
 *     RtlFreeUnicodeString
 */

void __fastcall PipFreeBindingRequestEntry(PVOID P)
{
  UNICODE_STRING *v2; // rcx

  if ( *((_DWORD *)P + 4) == 1 )
  {
    v2 = (UNICODE_STRING *)*((_QWORD *)P + 3);
    if ( v2 )
    {
      RtlFreeUnicodeString(v2);
      ExFreePoolWithTag(*((PVOID *)P + 3), 'SpnP');
      *((_QWORD *)P + 3) = 0LL;
    }
  }
  ExFreePoolWithTag(P, 'SpnP');
}
