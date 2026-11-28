/*
 * XREFs of ?_ResolveSingleSid@CSidResolver@@AEAAJPEBGPEAXKPEAPEAG@Z @ 0x1801B4B68
 * Callers:
 *     ?ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z @ 0x1803900C0 (-ResolveStringSid@CSidResolver@@UEAAJPEBG0KPEAPEAG@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x180390630 (-_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18039101C (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 */

__int64 __fastcall CSidResolver::_ResolveSingleSid(
        CSidResolver *this,
        const unsigned __int16 *a2,
        void *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  _UNICODE_STRING *p_DestinationString; // rcx
  NTSTATUS v8; // eax
  CSidResolver *v9; // rcx
  __int64 v10; // r8
  int UserNameFromLsaStructures; // ebx
  __int64 v12; // rcx
  __int64 v13; // r8
  PLSA_TRANSLATED_NAME Names; // [rsp+30h] [rbp-61h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+38h] [rbp-59h] BYREF
  PSID Sids; // [rsp+40h] [rbp-51h] BYREF
  PVOID PolicyHandle; // [rsp+48h] [rbp-49h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+50h] [rbp-41h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-31h] BYREF
  _BYTE v21[16]; // [rsp+90h] [rbp-1h] BYREF

  Sids = a3;
  if ( a5 )
    *a5 = 0LL;
  p_DestinationString = 0LL;
  if ( a2 )
  {
    RtlInitUnicodeString(&DestinationString, a2);
    p_DestinationString = &DestinationString;
  }
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v8 = LsaOpenPolicy(p_DestinationString, &ObjectAttributes, 0x800u, &PolicyHandle);
  UserNameFromLsaStructures = v8 | 0x10000000;
  if ( v8 < 0 )
    goto LABEL_18;
  Names = 0LL;
  ReferencedDomains = 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)v9,
      &ResolveUserNames_SingleSidToNameLookup_Start,
      v10,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  UserNameFromLsaStructures = LsaLookupSids(PolicyHandle, 1u, &Sids, &ReferencedDomains, &Names) | 0x10000000;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v12,
      &ResolveUserNames_SingleSidToNameLookup_Stop,
      v13,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v21);
  if ( (int)(UserNameFromLsaStructures + 0x80000000) < 0 || UserNameFromLsaStructures == -805306253 )
  {
    UserNameFromLsaStructures = CSidResolver::_GetUserNameFromLsaStructures(
                                  this,
                                  Names,
                                  ReferencedDomains,
                                  Sids,
                                  a4,
                                  a5);
    if ( UserNameFromLsaStructures >= 0 )
      UserNameFromLsaStructures = 0;
    LsaFreeMemory(Names);
    LsaFreeMemory(ReferencedDomains);
  }
  LsaClose(PolicyHandle);
  if ( UserNameFromLsaStructures < 0 )
  {
LABEL_18:
    if ( (a4 & 0x10000000) != 0 )
    {
      UserNameFromLsaStructures = CSidResolver::_CheckAndConvertToStringSid(v9, Sids, v10, a5);
      if ( UserNameFromLsaStructures >= 0 )
        return 1;
    }
  }
  return (unsigned int)UserNameFromLsaStructures;
}
