/*
 * XREFs of ?ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z
 * Callers:
 *     ?GetTiToken@@YAHPEAPEAX@Z
 * Callees:
 *     ?GetTokenInformationWithAlloc@@YAHPEAXW4_TOKEN_INFORMATION_CLASS@@PEAPEAXPEAK@Z
 *     __security_check_cookie
 *     memcpy_0
 *     WPP_SF_
 *     WPP_SF_d
 *     WPP_SF_L
 */

__int64 __fastcall ChangeToken(HANDLE TokenHandle, struct _SID_AND_ATTRIBUTES *a2, void **a3)
{
  unsigned int v6; // r12d
  BOOL TokenInformationWithAlloc; // eax
  unsigned int *v8; // r15
  DWORD LastError; // eax
  unsigned __int16 v10; // dx
  __int64 v11; // rbx
  HANDLE ProcessHeap; // rax
  _TOKEN_GROUPS *v13; // rax
  _TOKEN_GROUPS *TokenGroups; // rbx
  BOOL v15; // eax
  _TOKEN_DEFAULT_DACL *TokenDefaultDacl; // rsi
  DWORD v17; // eax
  unsigned __int16 v18; // dx
  CUser *v19; // rcx
  NTSTATUS v20; // r9d
  NTSTATUS v21; // r9d
  CUser *v22; // rcx
  unsigned __int16 v23; // dx
  HANDLE v24; // rax
  HANDLE v25; // rax
  PTOKEN_PRIMARY_GROUP v26; // rbx
  HANDLE v27; // rax
  HANDLE v28; // rax
  HANDLE v29; // rax
  PTOKEN_PRIVILEGES v30; // rbx
  HANDLE v31; // rax
  PTOKEN_USER v32; // rbx
  HANDLE v33; // rax
  unsigned int Size; // [rsp+70h] [rbp-90h] BYREF
  BOOLEAN Size_4; // [rsp+74h] [rbp-8Ch] BYREF
  HANDLE TokenHandlea; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v38[8]; // [rsp+80h] [rbp-80h] BYREF
  PTOKEN_PRIMARY_GROUP TokenPrimaryGroup; // [rsp+88h] [rbp-78h] BYREF
  PTOKEN_PRIVILEGES TokenPrivileges; // [rsp+90h] [rbp-70h] BYREF
  PTOKEN_USER TokenUser; // [rsp+98h] [rbp-68h] BYREF
  void *Src; // [rsp+A0h] [rbp-60h] BYREF
  PTOKEN_DEFAULT_DACL v43; // [rsp+A8h] [rbp-58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v45[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v46; // [rsp+E8h] [rbp-18h]
  _TOKEN_SOURCE TokenSource; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE TokenInformation[8]; // [rsp+100h] [rbp+0h] BYREF
  _LUID AuthenticationId; // [rsp+108h] [rbp+8h] BYREF
  LARGE_INTEGER ExpirationTime; // [rsp+110h] [rbp+10h] BYREF

  *a3 = 0LL;
  TokenPrimaryGroup = 0LL;
  v43 = 0LL;
  Src = 0LL;
  TokenPrivileges = 0LL;
  TokenUser = 0LL;
  TokenHandlea = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  v6 = 0;
  TokenInformationWithAlloc = GetTokenInformationWithAlloc(TokenHandle, TokenGroups, &Src, &Size);
  v8 = (unsigned int *)Src;
  if ( !TokenInformationWithAlloc )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      LastError = GetLastError();
      v10 = 16;
LABEL_6:
      WPP_SF_d(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        v10,
        (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids,
        LastError);
      goto LABEL_73;
    }
    goto LABEL_73;
  }
  v11 = Size;
  ProcessHeap = GetProcessHeap();
  v13 = (_TOKEN_GROUPS *)HeapAlloc(ProcessHeap, 0, v11 + 16);
  TokenGroups = v13;
  if ( v13 )
  {
    memcpy_0(v13, v8, Size);
    TokenGroups->Groups[*v8].Attributes = a2->Attributes;
    TokenGroups->Groups[*v8].Sid = a2->Sid;
    ++TokenGroups->GroupCount;
    v15 = GetTokenInformationWithAlloc(TokenHandle, TokenDefaultDacl, (void **)&v43, &Size);
    TokenDefaultDacl = v43;
    if ( v15 )
    {
      if ( GetTokenInformationWithAlloc(TokenHandle, TokenUser, (void **)&TokenUser, &Size) )
      {
        if ( GetTokenInformationWithAlloc(TokenHandle, TokenPrivileges, (void **)&TokenPrivileges, &Size) )
        {
          if ( GetTokenInformationWithAlloc(TokenHandle, TokenPrimaryGroup, (void **)&TokenPrimaryGroup, &Size) )
          {
            if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &Size) )
            {
              if ( GetTokenInformation(TokenHandle, TokenSource, &TokenSource, 0x10u, &Size) )
              {
                memset(&ObjectAttributes.RootDirectory, 0, 20);
                ObjectAttributes.SecurityDescriptor = 0LL;
                ObjectAttributes.SecurityQualityOfService = (PSECURITY_QUALITY_OF_SERVICE)v45;
                ObjectAttributes.Length = 48;
                v45[1] = 2;
                v46 = 1;
                v45[0] = 12;
                v20 = RtlAdjustPrivilege(2u, 1u, 0, &Size_4);
                if ( v20 >= 0 )
                {
                  v21 = NtCreateToken(
                          &TokenHandlea,
                          0xF01FFu,
                          &ObjectAttributes,
                          TokenPrimary,
                          &AuthenticationId,
                          &ExpirationTime,
                          TokenUser,
                          TokenGroups,
                          TokenPrivileges,
                          0LL,
                          TokenPrimaryGroup,
                          TokenDefaultDacl,
                          &TokenSource);
                  if ( v21 >= 0 )
                  {
                    v21 = NtQueryInformationToken(TokenHandle, TokenSessionId, v38, 4u, &Size);
                    if ( v21 >= 0 )
                    {
                      v21 = NtSetInformationToken(TokenHandlea, TokenSessionId, v38, 4u);
                      if ( v21 >= 0 )
                      {
                        v24 = TokenHandlea;
                        TokenHandlea = 0LL;
                        v6 = 1;
                        *a3 = v24;
                        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                        {
                          WPP_SF_(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            0x1Cu,
                            (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids);
                        }
                        goto LABEL_69;
                      }
                      v22 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                      {
LABEL_69:
                        v25 = GetProcessHeap();
                        HeapFree(v25, 0, TokenGroups);
                        v26 = TokenPrimaryGroup;
                        if ( TokenPrimaryGroup )
                        {
                          v27 = GetProcessHeap();
                          HeapFree(v27, 0, v26);
                        }
                        if ( TokenDefaultDacl )
                        {
                          v28 = GetProcessHeap();
                          HeapFree(v28, 0, TokenDefaultDacl);
                        }
                        goto LABEL_73;
                      }
                      v23 = 27;
                    }
                    else
                    {
                      v22 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                      {
                        goto LABEL_69;
                      }
                      v23 = 26;
                    }
                  }
                  else
                  {
                    v22 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                    {
                      goto LABEL_69;
                    }
                    v23 = 25;
                  }
                  WPP_SF_L(*((_QWORD *)v22 + 2), v23, (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids, v21);
                  goto LABEL_69;
                }
                v19 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_69;
                }
                v18 = 24;
LABEL_18:
                WPP_SF_d(*((_QWORD *)v19 + 2), v18, (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids, v20);
                goto LABEL_69;
              }
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_69;
              }
              v17 = GetLastError();
              v18 = 23;
            }
            else
            {
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_69;
              }
              v17 = GetLastError();
              v18 = 22;
            }
          }
          else
          {
            if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
              || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
              || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
            {
              goto LABEL_69;
            }
            v17 = GetLastError();
            v18 = 21;
          }
        }
        else
        {
          if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_69;
          }
          v17 = GetLastError();
          v18 = 20;
        }
      }
      else
      {
        if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          goto LABEL_69;
        }
        v17 = GetLastError();
        v18 = 19;
      }
    }
    else
    {
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        goto LABEL_69;
      }
      v17 = GetLastError();
      v18 = 18;
    }
    v19 = WPP_GLOBAL_Control;
    v20 = v17;
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    LastError = GetLastError();
    v10 = 17;
    goto LABEL_6;
  }
LABEL_73:
  if ( v8 )
  {
    v29 = GetProcessHeap();
    HeapFree(v29, 0, v8);
  }
  v30 = TokenPrivileges;
  if ( TokenPrivileges )
  {
    v31 = GetProcessHeap();
    HeapFree(v31, 0, v30);
  }
  v32 = TokenUser;
  if ( TokenUser )
  {
    v33 = GetProcessHeap();
    HeapFree(v33, 0, v32);
  }
  if ( TokenHandlea )
  {
    CloseHandle(TokenHandlea);
  }
  return v6;
}
