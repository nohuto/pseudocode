/*
 * XREFs of ?ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z @ 0x14008012C
 * Callers:
 *     ?GetTiToken@@YAHPEAPEAX@Z @ 0x140080C78 (-GetTiToken@@YAHPEAPEAX@Z.c)
 * Callees:
 *     WPP_SF_d @ 0x14000AB30 (WPP_SF_d.c)
 *     WPP_SF_ @ 0x14000F060 (WPP_SF_.c)
 *     __security_check_cookie @ 0x14003C120 (__security_check_cookie.c)
 *     memcpy_0 @ 0x14004063E (memcpy_0.c)
 *     WPP_SF_L @ 0x1400795D0 (WPP_SF_L_ea_1400795D0.c)
 *     ?GetTokenInformationWithAlloc@@YAHPEAXW4_TOKEN_INFORMATION_CLASS@@PEAPEAXPEAK@Z @ 0x140080D38 (-GetTokenInformationWithAlloc@@YAHPEAXW4_TOKEN_INFORMATION_CLASS@@PEAPEAXPEAK@Z.c)
 */

__int64 __fastcall ChangeToken(HANDLE TokenHandle, struct _SID_AND_ATTRIBUTES *a2, void **a3)
{
  unsigned int v6; // r12d
  int TokenInformationWithAlloc; // eax
  unsigned int *v8; // r15
  DWORD LastError; // eax
  __int64 v10; // rdx
  __int64 v11; // rbx
  HANDLE ProcessHeap; // rax
  _TOKEN_GROUPS *v13; // rax
  _TOKEN_GROUPS *TokenGroups; // rbx
  int v15; // eax
  _TOKEN_DEFAULT_DACL *TokenDefaultDacl; // rsi
  DWORD v17; // eax
  __int64 v18; // rdx
  CUser *v19; // rcx
  __int64 v20; // r9
  NTSTATUS v21; // eax
  NTSTATUS v22; // eax
  __int64 v23; // r9
  CUser *v24; // rcx
  __int64 v25; // rdx
  NTSTATUS v26; // eax
  NTSTATUS v27; // eax
  HANDLE v28; // rax
  HANDLE v29; // rax
  PTOKEN_PRIMARY_GROUP v30; // rbx
  HANDLE v31; // rax
  HANDLE v32; // rax
  HANDLE v33; // rax
  PTOKEN_PRIVILEGES v34; // rbx
  HANDLE v35; // rax
  PTOKEN_USER v36; // rbx
  HANDLE v37; // rax
  unsigned int Size; // [rsp+70h] [rbp-90h] BYREF
  BOOLEAN Size_4; // [rsp+74h] [rbp-8Ch] BYREF
  HANDLE TokenHandlea; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v42[8]; // [rsp+80h] [rbp-80h] BYREF
  PTOKEN_PRIMARY_GROUP TokenPrimaryGroup; // [rsp+88h] [rbp-78h] BYREF
  PTOKEN_PRIVILEGES TokenPrivileges; // [rsp+90h] [rbp-70h] BYREF
  PTOKEN_USER TokenUser; // [rsp+98h] [rbp-68h] BYREF
  void *Src; // [rsp+A0h] [rbp-60h] BYREF
  PTOKEN_DEFAULT_DACL v47; // [rsp+A8h] [rbp-58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v49[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v50; // [rsp+E8h] [rbp-18h]
  _TOKEN_SOURCE TokenSource; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE TokenInformation[8]; // [rsp+100h] [rbp+0h] BYREF
  _LUID AuthenticationId; // [rsp+108h] [rbp+8h] BYREF
  LARGE_INTEGER ExpirationTime; // [rsp+110h] [rbp+10h] BYREF

  *a3 = 0LL;
  TokenPrimaryGroup = 0LL;
  v47 = 0LL;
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
      v10 = 16LL;
LABEL_6:
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v10, &WPP_f970564fce7b32792e727784e751b97c_Traceguids, LastError);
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
    v15 = GetTokenInformationWithAlloc(TokenHandle, TokenDefaultDacl, (void **)&v47, &Size);
    TokenDefaultDacl = v47;
    if ( v15 )
    {
      if ( (unsigned int)GetTokenInformationWithAlloc(TokenHandle, TokenUser, (void **)&TokenUser, &Size) )
      {
        if ( (unsigned int)GetTokenInformationWithAlloc(TokenHandle, TokenPrivileges, (void **)&TokenPrivileges, &Size) )
        {
          if ( (unsigned int)GetTokenInformationWithAlloc(
                               TokenHandle,
                               TokenPrimaryGroup,
                               (void **)&TokenPrimaryGroup,
                               &Size) )
          {
            if ( GetTokenInformation(TokenHandle, TokenStatistics, TokenInformation, 0x38u, &Size) )
            {
              if ( GetTokenInformation(TokenHandle, TokenSource, &TokenSource, 0x10u, &Size) )
              {
                memset(&ObjectAttributes.RootDirectory, 0, 20);
                ObjectAttributes.SecurityDescriptor = 0LL;
                ObjectAttributes.SecurityQualityOfService = v49;
                ObjectAttributes.Length = 48;
                v49[1] = 2;
                v50 = 1;
                v49[0] = 12;
                v21 = RtlAdjustPrivilege(2u, 1u, 0, &Size_4);
                v20 = (unsigned int)v21;
                if ( v21 >= 0 )
                {
                  v22 = NtCreateToken(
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
                  v23 = (unsigned int)v22;
                  if ( v22 >= 0 )
                  {
                    v26 = NtQueryInformationToken(TokenHandle, TokenSessionId, v42, 4u, &Size);
                    v23 = (unsigned int)v26;
                    if ( v26 >= 0 )
                    {
                      v27 = NtSetInformationToken(TokenHandlea, TokenSessionId, v42, 4u);
                      v23 = (unsigned int)v27;
                      if ( v27 >= 0 )
                      {
                        v28 = TokenHandlea;
                        TokenHandlea = 0LL;
                        v6 = 1;
                        *a3 = v28;
                        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                        {
                          WPP_SF_(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            28LL,
                            &WPP_f970564fce7b32792e727784e751b97c_Traceguids);
                        }
                        goto LABEL_69;
                      }
                      v24 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                      {
LABEL_69:
                        v29 = GetProcessHeap();
                        HeapFree(v29, 0, TokenGroups);
                        v30 = TokenPrimaryGroup;
                        if ( TokenPrimaryGroup )
                        {
                          v31 = GetProcessHeap();
                          HeapFree(v31, 0, v30);
                        }
                        if ( TokenDefaultDacl )
                        {
                          v32 = GetProcessHeap();
                          HeapFree(v32, 0, TokenDefaultDacl);
                        }
                        goto LABEL_73;
                      }
                      v25 = 27LL;
                    }
                    else
                    {
                      v24 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                      {
                        goto LABEL_69;
                      }
                      v25 = 26LL;
                    }
                  }
                  else
                  {
                    v24 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                    {
                      goto LABEL_69;
                    }
                    v25 = 25LL;
                  }
                  WPP_SF_L(*((_QWORD *)v24 + 2), v25, &WPP_f970564fce7b32792e727784e751b97c_Traceguids, v23);
                  goto LABEL_69;
                }
                v19 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_69;
                }
                v18 = 24LL;
LABEL_18:
                WPP_SF_d(*((_QWORD *)v19 + 2), v18, &WPP_f970564fce7b32792e727784e751b97c_Traceguids, v20);
                goto LABEL_69;
              }
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_69;
              }
              v17 = GetLastError();
              v18 = 23LL;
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
              v18 = 22LL;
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
            v18 = 21LL;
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
          v18 = 20LL;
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
        v18 = 19LL;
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
      v18 = 18LL;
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
    v10 = 17LL;
    goto LABEL_6;
  }
LABEL_73:
  if ( v8 )
  {
    v33 = GetProcessHeap();
    HeapFree(v33, 0, v8);
  }
  v34 = TokenPrivileges;
  if ( TokenPrivileges )
  {
    v35 = GetProcessHeap();
    HeapFree(v35, 0, v34);
  }
  v36 = TokenUser;
  if ( TokenUser )
  {
    v37 = GetProcessHeap();
    HeapFree(v37, 0, v36);
  }
  if ( TokenHandlea )
    CloseHandle(TokenHandlea);
  return v6;
}
