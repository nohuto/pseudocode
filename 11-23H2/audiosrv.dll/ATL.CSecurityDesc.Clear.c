/*
 * XREFs of ?Clear@CSecurityDesc@ATL@@MEAAXXZ
 * Callers:
 *     ??1CSecurityDesc@ATL@@UEAA@XZ
 *     ??_GCSecurityDesc@ATL@@UEAAPEAXI@Z
 *     ?GetADGProcessSD@CAudioDGProcess@@CAJPEAPEAX@Z
 *     sub_1800C95CC
 * Callees:
 *     ?GetControl@CSecurityDesc@ATL@@QEBA_NPEAG@Z
 */

void __fastcall ATL::CSecurityDesc::Clear(PSECURITY_DESCRIPTOR *this)
{
  PSID pGroup; // [rsp+20h] [rbp-28h] BYREF
  PACL pDacl; // [rsp+28h] [rbp-20h] BYREF
  PACL pSacl; // [rsp+30h] [rbp-18h] BYREF
  unsigned __int16 v5; // [rsp+60h] [rbp+18h] BYREF
  BOOL bOwnerDefaulted; // [rsp+68h] [rbp+20h] BYREF
  BOOL bDaclPresent; // [rsp+70h] [rbp+28h] BYREF
  PSID pOwner; // [rsp+78h] [rbp+30h] BYREF

  if ( this[1] )
  {
    if ( ATL::CSecurityDesc::GetControl((ATL::CSecurityDesc *)this, &v5) && (v5 & 0x8000u) == 0 )
    {
      GetSecurityDescriptorOwner(this[1], &pOwner, &bOwnerDefaulted);
      free(pOwner);
      GetSecurityDescriptorGroup(this[1], &pGroup, &bOwnerDefaulted);
      free(pGroup);
      GetSecurityDescriptorDacl(this[1], &bDaclPresent, &pDacl, &bOwnerDefaulted);
      if ( bDaclPresent )
      {
        free(pDacl);
      }
      GetSecurityDescriptorSacl(this[1], &bDaclPresent, &pSacl, &bOwnerDefaulted);
      if ( bDaclPresent )
      {
        free(pSacl);
      }
    }
    free(this[1]);
    this[1] = 0LL;
  }
}
