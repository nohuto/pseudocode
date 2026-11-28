/*
 * XREFs of ?IsCompanionDeviceAccount@Details@ScoobeEligibility@@YA_NXZ @ 0x1800AE3C4
 * Callers:
 *     ?DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_NP6A_NXZ111111P6AHXZ221P6A?AV?$com_ptr_t@UIRedirectionManager@ScoobeEligibility@UserProfile@System@Internal@Windows@@Uerr_exception_policy@wil@@@wil@@XZ@Z @ 0x1800AD070 (-DoesDeviceOrUserStateBlockScoobe@ScoobeEligibility@@YA_N_NP6A_NXZ111111P6AHXZ221P6A-AV-$com_ptr.c)
 * Callees:
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x1800ADB50 (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=6
char __fastcall ScoobeEligibility::Details::IsCompanionDeviceAccount(ScoobeEligibility::Details *this)
{
  PSID v1; // rbx
  void *v2; // rdi
  char v3; // r15
  NTSTATUS v4; // eax
  int v5; // esi
  DWORD LengthSid; // esi
  void *v7; // rax
  void *v8; // r14
  signed int LastError; // eax
  int CurrentUserSid; // eax
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+48h] [rbp-11h] BYREF
  PLSA_TRANSLATED_SID2 Sids; // [rsp+C0h] [rbp+67h] BYREF
  PSID pSid2; // [rsp+C8h] [rbp+6Fh] BYREF
  PVOID PolicyHandle; // [rsp+D0h] [rbp+77h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+D8h] [rbp+7Fh] BYREF

  v1 = 0LL;
  pSid2 = 0LL;
  v2 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  PolicyHandle = 0LL;
  if ( LsaOpenPolicy(0LL, &ObjectAttributes, 0x800u, &PolicyHandle) < 0 )
    goto LABEL_17;
  ReferencedDomains = 0LL;
  Sids = 0LL;
  RtlInitUnicodeString(&DestinationString, L"CDFAccount");
  v3 = 1;
  v4 = LsaLookupNames2(PolicyHandle, 0x80000000, 1u, &DestinationString, &ReferencedDomains, &Sids);
  v5 = v4 | 0x10000000;
  if ( v4 >= 0 )
  {
    if ( (unsigned int)(Sids->Use - 7) <= 1 )
    {
      v5 = -2147467259;
    }
    else
    {
      LengthSid = GetLengthSid(Sids->Sid);
      v7 = CoTaskMemAlloc(LengthSid);
      v8 = v7;
      if ( v7 )
      {
        if ( CopySid(LengthSid, v7, Sids->Sid) )
        {
          v2 = v8;
          v8 = 0LL;
          v5 = 0;
        }
        else
        {
          LastError = GetLastError();
          v5 = LastError;
          if ( LastError > 0 )
            v5 = (unsigned __int16)LastError | 0x80070000;
          if ( v5 >= 0 )
            v5 = -2147467259;
        }
        CoTaskMemFree(v8);
      }
      else
      {
        v5 = -2147024882;
      }
    }
  }
  LsaFreeMemory(ReferencedDomains);
  LsaFreeMemory(Sids);
  LsaClose(PolicyHandle);
  if ( v5 < 0
    || (pSid2 = 0LL, CurrentUserSid = GetCurrentUserSid(&pSid2), v1 = pSid2, CurrentUserSid < 0)
    || !EqualSid(v2, pSid2) )
  {
LABEL_17:
    v3 = 0;
  }
  if ( v1 )
    LocalFree(v1);
  if ( v2 )
    CoTaskMemFree(v2);
  return v3;
}
