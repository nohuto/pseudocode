/*
 * XREFs of GetSecurityDescriptorDacl @ 0x1800699D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall GetSecurityDescriptorDacl(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        LPBOOL lpbDaclPresent,
        PACL *pDacl,
        LPBOOL lpbDaclDefaulted)
{
  int DaclSecurityDescriptor; // eax
  bool v8; // [rsp+20h] [rbp-18h] BYREF
  BOOLEAN v9[23]; // [rsp+21h] [rbp-17h] BYREF

  v8 = 0;
  DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(pSecurityDescriptor, v9, pDacl, (PBOOLEAN)&v8);
  if ( DaclSecurityDescriptor < 0 )
  {
    sub_18002BF60(DaclSecurityDescriptor);
    return 0;
  }
  else
  {
    *lpbDaclPresent = v9[0];
    *lpbDaclDefaulted = v8;
    return 1;
  }
}
