/*
 * XREFs of sub_18000BC60 @ 0x18000BC60
 * Callers:
 *     RegSetKeySecurity @ 0x18000B9D0 (RegSetKeySecurity.c)
 * Callees:
 *     sub_1800B4EAC @ 0x1800B4EAC (sub_1800B4EAC.c)
 */

ULONG __fastcall sub_18000BC60(HANDLE Handle, SECURITY_INFORMATION SecurityInformation, _QWORD *a3)
{
  int v6; // ebx

  if ( !a3 || !*a3 )
    return 87;
  if ( Handle == (HANDLE)-2147483644LL || Handle == (HANDLE)-2147483568LL || Handle == (HANDLE)-2147483552LL )
  {
    v6 = -1073741816;
  }
  else if ( RtlValidRelativeSecurityDescriptor((PSECURITY_DESCRIPTOR)*a3, *((_DWORD *)a3 + 2), SecurityInformation) )
  {
    v6 = NtSetSecurityObject(Handle, SecurityInformation, (PSECURITY_DESCRIPTOR)*a3);
    if ( v6 >= 0 )
    {
      if ( (unsigned __int8)sub_1800B4EAC() )
        TermsrvSetKeySecurity(Handle, SecurityInformation, *a3);
    }
  }
  else
  {
    v6 = -1073741811;
  }
  return RtlNtStatusToDosError(v6);
}
