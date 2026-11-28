/*
 * XREFs of InitializeSecurityDescriptor @ 0x180078750
 * Callers:
 *     sub_1800AB920 @ 0x1800AB920 (sub_1800AB920.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall InitializeSecurityDescriptor(PSECURITY_DESCRIPTOR pSecurityDescriptor, DWORD dwRevision)
{
  int SecurityDescriptor; // eax

  SecurityDescriptor = RtlCreateSecurityDescriptor(pSecurityDescriptor, dwRevision);
  if ( SecurityDescriptor >= 0 )
    return 1;
  sub_18002BF60(SecurityDescriptor);
  return 0;
}
