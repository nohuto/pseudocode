/*
 * XREFs of ?ResolveSids@CSidResolver@@UEAAJPEBGKPEAPEAU_SID@@KPEAPEAU_RESOLVED_USERNAME_LIST@@@Z @ 0x180390470
 * Callers:
 *     <none>
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800AEF34 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800B6A34 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z @ 0x180390E50 (-_CheckAndConvertToStringSid@CSidResolver@@AEAAJPEAXKPEAPEAG@Z.c)
 *     ?_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_DOMAIN_LIST@@PEAXKPEAPEAG@Z @ 0x18039183C (-_GetUserNameFromLsaStructures@CSidResolver@@AEAAJPEAU_LSA_TRANSLATED_NAME@@PEAU_LSA_REFERENCED_.c)
 *     FreeResolvedUserNameList @ 0x180391F28 (FreeResolvedUserNameList.c)
 */

__int64 __fastcall CSidResolver::ResolveSids(
        CSidResolver *this,
        const unsigned __int16 *a2,
        __int64 a3,
        PSID *a4,
        unsigned int a5,
        struct _RESOLVED_USERNAME_LIST **a6)
{
  struct _RESOLVED_USERNAME_LIST **v6; // r12
  unsigned int v7; // ebx
  __int64 v9; // r13
  SIZE_T v11; // r8
  void *v12; // rcx
  char *v13; // rsi
  unsigned int v14; // eax
  signed int UserNameFromLsaStructures; // edi
  int v16; // eax
  BOOL v17; // r14d
  NTSTATUS v18; // eax
  __int64 v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rcx
  __int64 v22; // r8
  int v23; // r12d
  unsigned int v24; // r15d
  __int64 v25; // r12
  unsigned int v26; // r8d
  PSID_IDENTIFIER_AUTHORITY SidIdentifierAuthority; // rax
  signed int LastError; // eax
  int v29; // ecx
  LPVOID v30; // rcx
  unsigned __int16 **v31; // r12
  __int64 v32; // rcx
  __int64 v33; // r8
  PLSA_TRANSLATED_NAME Names; // [rsp+40h] [rbp-89h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+48h] [rbp-81h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-79h] BYREF
  PVOID PolicyHandle; // [rsp+58h] [rbp-71h] BYREF
  void *v41; // [rsp+60h] [rbp-69h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+68h] [rbp-61h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-51h] BYREF
  unsigned __int16 **v44[2]; // [rsp+A8h] [rbp-21h] BYREF
  struct _RESOLVED_USERNAME_LIST **v45; // [rsp+B8h] [rbp-11h] BYREF

  v6 = a6;
  v7 = 0;
  v9 = (unsigned int)a3;
  *a6 = 0LL;
  v45 = a6;
  if ( !(_DWORD)a3 || !a4 || (a5 & 0xEFFFFFF8) != 0 )
    return 2147942487LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ResolveUserNames_ResolveSids_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v44);
  v11 = 0xFFFFFFFFLL;
  v12 = (void *)(16 * v9);
  v13 = 0LL;
  if ( (unsigned __int64)(16 * v9) > 0xFFFFFFFF )
  {
    UserNameFromLsaStructures = -2147024362;
  }
  else
  {
    v14 = (_DWORD)v12 + 8;
    v41 = 0LL;
    if ( (int)v12 + 8 >= (unsigned int)v12 )
      v11 = v14;
    UserNameFromLsaStructures = v14 < (unsigned int)v12 ? 0x80070216 : 0;
    if ( v14 < (unsigned int)v12
      || (v16 = CTCoAllocPolicy::Alloc(v12, 1, v11, &v41), v13 = (char *)v41, UserNameFromLsaStructures = v16, v16 < 0)
      || (*(_DWORD *)v41 = v9, RtlCreateUnicodeString(&DestinationString, a2)) )
    {
      v17 = 0;
      if ( UserNameFromLsaStructures >= 0 )
      {
        Names = 0LL;
        ReferencedDomains = 0LL;
        memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
        v18 = LsaOpenPolicy(&DestinationString, &ObjectAttributes, 0x800u, &PolicyHandle);
        UserNameFromLsaStructures = v18 | 0x10000000;
        if ( v18 >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v19,
              &ResolveUserNames_MultipleSidsToNamesLookup_Start,
              v20,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v44);
          v23 = LsaLookupSids(PolicyHandle, v9, a4, &ReferencedDomains, &Names) | 0x10000000;
          UserNameFromLsaStructures = v23;
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
            McGenEventWrite_EtwEventWriteTransfer(
              v21,
              &ResolveUserNames_MultipleSidsToNamesLookup_Stop,
              v22,
              1u,
              (PEVENT_DATA_DESCRIPTOR)v44);
          if ( (int)(v23 + 0x80000000) < 0 || v23 == -805306253 )
          {
            v24 = 0;
            v17 = v23 >= 0;
LABEL_22:
            UserNameFromLsaStructures = 0;
            while ( v24 < (unsigned int)v9 )
            {
              v25 = 16LL * v24;
              v44[0] = (unsigned __int16 **)&v13[v25 + 16];
              UserNameFromLsaStructures = CSidResolver::_GetUserNameFromLsaStructures(
                                            (CSidResolver *)((char *)this - 8),
                                            &Names[v24],
                                            ReferencedDomains,
                                            a4[v24],
                                            a5,
                                            v44[0]);
              if ( UserNameFromLsaStructures < 0 )
              {
                v17 = 0;
                *(_DWORD *)&v13[v25 + 8] = 0;
                if ( (a5 & 0x10000000) != 0 )
                {
                  v31 = v44[0];
                  UserNameFromLsaStructures = CSidResolver::_CheckAndConvertToStringSid(
                                                (CSidResolver *)v24,
                                                a4[v24],
                                                v26,
                                                v44[0]);
                  if ( UserNameFromLsaStructures < 0 )
                  {
                    *v31 = 0LL;
                    break;
                  }
                }
              }
              else
              {
                *(_DWORD *)&v13[v25 + 8] = 1;
                LODWORD(v41) = 0;
                WORD2(v41) = 2816;
                SidIdentifierAuthority = GetSidIdentifierAuthority(a4[v24]);
                if ( SidIdentifierAuthority )
                {
                  v29 = *(_DWORD *)SidIdentifierAuthority->Value - (_DWORD)v41;
                  if ( *(_DWORD *)SidIdentifierAuthority->Value == (_DWORD)v41 )
                    v29 = *(unsigned __int16 *)&SidIdentifierAuthority->Value[4] - WORD2(v41);
                  if ( !v29 )
                  {
                    UserNameFromLsaStructures = CoCreateInstance(
                                                  &CLSID_OnlineIdFilter,
                                                  0LL,
                                                  1u,
                                                  &GUID_e6496873_6ddc_4709_8785_1a5b3267843b,
                                                  &ppv);
                    if ( UserNameFromLsaStructures >= 0 )
                    {
                      CoTaskMemFree(*(LPVOID *)&v13[v25 + 16]);
                      v30 = ppv;
                      *(_QWORD *)&v13[v25 + 16] = 0LL;
                      UserNameFromLsaStructures = (*(__int64 (__fastcall **)(LPVOID, PSID, char *))(*(_QWORD *)v30 + 56LL))(
                                                    v30,
                                                    a4[v24],
                                                    &v13[v25 + 16]);
                      (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
                      if ( UserNameFromLsaStructures < 0 )
                      {
                        if ( UserNameFromLsaStructures == -2147023728 )
                        {
                          ++v24;
                          goto LABEL_22;
                        }
                        v17 = 0;
                        *(_DWORD *)&v13[v25 + 8] = 0;
                        break;
                      }
                    }
                  }
                }
                else
                {
                  LastError = GetLastError();
                  UserNameFromLsaStructures = LastError;
                  if ( LastError > 0 )
                    UserNameFromLsaStructures = (unsigned __int16)LastError | 0x80070000;
                }
              }
              ++v24;
              if ( UserNameFromLsaStructures < 0 )
                break;
            }
          }
          LsaFreeMemory(Names);
          LsaFreeMemory(ReferencedDomains);
          LsaClose(PolicyHandle);
          v6 = v45;
        }
        RtlFreeUnicodeString(&DestinationString);
        if ( UserNameFromLsaStructures >= 0 )
          goto LABEL_47;
      }
      goto LABEL_46;
    }
    UserNameFromLsaStructures = -2147024882;
  }
  v17 = 0;
LABEL_46:
  FreeResolvedUserNameList(v13);
  v13 = 0LL;
LABEL_47:
  *v6 = (struct _RESOLVED_USERNAME_LIST *)v13;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 0x40000) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v32,
      &ResolveUserNames_ResolveSids_Stop,
      v33,
      1u,
      (PEVENT_DATA_DESCRIPTOR)&v45);
  if ( UserNameFromLsaStructures < 0 )
    return (unsigned int)UserNameFromLsaStructures;
  else
    LOBYTE(v7) = !v17;
  return v7;
}
