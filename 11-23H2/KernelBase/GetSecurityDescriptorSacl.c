/*
 * XREFs of GetSecurityDescriptorSacl @ 0x1800785E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x18002BF60 (BaseSetLastNTError.c)
 */

BOOL __stdcall GetSecurityDescriptorSacl(
        PSECURITY_DESCRIPTOR pSecurityDescriptor,
        LPBOOL lpbSaclPresent,
        PACL *pSacl,
        LPBOOL lpbSaclDefaulted)
{
  int SaclSecurityDescriptor; // eax
  bool v8; // [rsp+20h] [rbp-18h] BYREF
  BOOLEAN v9[23]; // [rsp+21h] [rbp-17h] BYREF

  v8 = 0;
  SaclSecurityDescriptor = RtlGetSaclSecurityDescriptor(pSecurityDescriptor, v9, pSacl, (PBOOLEAN)&v8);
  if ( SaclSecurityDescriptor < 0 )
  {
    BaseSetLastNTError(SaclSecurityDescriptor);
    return 0;
  }
  else
  {
    *lpbSaclPresent = v9[0];
    *lpbSaclDefaulted = v8;
    return 1;
  }
}
