/*
 * XREFs of MakeSelfRelativeSD @ 0x180074990
 * Callers:
 *     sub_1800AB920 @ 0x1800AB920 (sub_1800AB920.c)
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall MakeSelfRelativeSD(
        PSECURITY_DESCRIPTOR pAbsoluteSecurityDescriptor,
        PSECURITY_DESCRIPTOR pSelfRelativeSecurityDescriptor,
        LPDWORD lpdwBufferLength)
{
  NTSTATUS v3; // eax
  NTSTATUS v5; // ecx

  if ( pAbsoluteSecurityDescriptor )
  {
    v3 = RtlAbsoluteToSelfRelativeSD(pAbsoluteSecurityDescriptor, pSelfRelativeSecurityDescriptor, lpdwBufferLength);
    if ( v3 >= 0 )
      return 1;
    v5 = v3;
  }
  else
  {
    v5 = -1073741811;
  }
  sub_18002BF60(v5);
  return 0;
}
