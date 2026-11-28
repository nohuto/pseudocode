/*
 * XREFs of ?ChangeToken@@YAHPEAXPEAU_SID_AND_ATTRIBUTES@@PEAPEAX@Z @ 0x140097D90
 * Callers:
 *     ?GetTiToken@@YAHPEAPEAX@Z @ 0x1400988DC (-GetTiToken@@YAHPEAPEAX@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1400575BE (memcpy_0.c)
 *     WPP_SF_L @ 0x1400911DC (WPP_SF_L_ea_1400911DC.c)
 *     ?GetTokenInformationWithAlloc@@YAHPEAXW4_TOKEN_INFORMATION_CLASS@@PEAPEAXPEAK@Z @ 0x14009899C (-GetTokenInformationWithAlloc@@YAHPEAXW4_TOKEN_INFORMATION_CLASS@@PEAPEAXPEAK@Z.c)
 */

__int64 __fastcall ChangeToken(HANDLE TokenHandle, struct _SID_AND_ATTRIBUTES *a2, void **a3)
{
  unsigned int v6; // r12d
  int TokenInformationWithAlloc; // eax
  unsigned int *v8; // r15
  __int64 v9; // rdx
  __int64 v10; // rbx
  HANDLE ProcessHeap; // rax
  _TOKEN_GROUPS *v12; // rax
  _TOKEN_GROUPS *TokenGroups; // rbx
  int v14; // eax
  PTOKEN_DEFAULT_DACL TokenDefaultDacl; // rsi
  __int64 v16; // rdx
  CUser *v17; // rcx
  CUser *v18; // rcx
  __int64 v19; // rdx
  HANDLE v20; // rax
  HANDLE v21; // rax
  PTOKEN_PRIMARY_GROUP v22; // rbx
  HANDLE v23; // rax
  HANDLE v24; // rax
  HANDLE v25; // rax
  PTOKEN_PRIVILEGES v26; // rbx
  HANDLE v27; // rax
  PTOKEN_USER v28; // rbx
  HANDLE v29; // rax
  unsigned int Size; // [rsp+70h] [rbp-90h] BYREF
  BOOLEAN Size_4; // [rsp+74h] [rbp-8Ch] BYREF
  HANDLE TokenHandlea; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v34[8]; // [rsp+80h] [rbp-80h] BYREF
  PTOKEN_PRIMARY_GROUP TokenPrimaryGroup; // [rsp+88h] [rbp-78h] BYREF
  PTOKEN_PRIVILEGES TokenPrivileges; // [rsp+90h] [rbp-70h] BYREF
  PTOKEN_USER TokenUser; // [rsp+98h] [rbp-68h] BYREF
  void *Src; // [rsp+A0h] [rbp-60h] BYREF
  PTOKEN_DEFAULT_DACL v39; // [rsp+A8h] [rbp-58h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-50h] BYREF
  _DWORD v41[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v42; // [rsp+E8h] [rbp-18h]
  _TOKEN_SOURCE TokenSource; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE TokenInformation[8]; // [rsp+100h] [rbp+0h] BYREF
  _LUID AuthenticationId; // [rsp+108h] [rbp+8h] BYREF
  LARGE_INTEGER ExpirationTime; // [rsp+110h] [rbp+10h] BYREF

  *a3 = 0LL;
  TokenPrimaryGroup = 0LL;
  v39 = 0LL;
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
      GetLastError();
      v9 = 16LL;
LABEL_6:
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), v9, (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids);
      goto LABEL_73;
    }
    goto LABEL_73;
  }
  v10 = Size;
  ProcessHeap = GetProcessHeap();
  v12 = (_TOKEN_GROUPS *)HeapAlloc(ProcessHeap, 0, v10 + 16);
  TokenGroups = v12;
  if ( v12 )
  {
    memcpy_0(v12, v8, Size);
    TokenGroups->Groups[*v8].Attributes = a2->Attributes;
    TokenGroups->Groups[*v8].Sid = a2->Sid;
    ++TokenGroups->GroupCount;
    v14 = GetTokenInformationWithAlloc(TokenHandle, TokenDefaultDacl, (void **)&v39, &Size);
    TokenDefaultDacl = v39;
    if ( v14 )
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
                ObjectAttributes.SecurityQualityOfService = v41;
                ObjectAttributes.Length = 48;
                v41[1] = 2;
                v42 = 1;
                v41[0] = 12;
                if ( RtlAdjustPrivilege(2u, 1u, 0, &Size_4) >= 0 )
                {
                  if ( NtCreateToken(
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
                         &TokenSource) >= 0 )
                  {
                    if ( NtQueryInformationToken(TokenHandle, TokenSessionId, v34, 4u, &Size) >= 0 )
                    {
                      if ( NtSetInformationToken(TokenHandlea, TokenSessionId, v34, 4u) >= 0 )
                      {
                        v20 = TokenHandlea;
                        TokenHandlea = 0LL;
                        v6 = 1;
                        *a3 = v20;
                        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
                        {
                          WPP_SF_(
                            *((_QWORD *)WPP_GLOBAL_Control + 2),
                            28LL,
                            (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids);
                        }
                        goto LABEL_69;
                      }
                      v18 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                      {
LABEL_69:
                        v21 = GetProcessHeap();
                        HeapFree(v21, 0, TokenGroups);
                        v22 = TokenPrimaryGroup;
                        if ( TokenPrimaryGroup )
                        {
                          v23 = GetProcessHeap();
                          HeapFree(v23, 0, v22);
                        }
                        if ( TokenDefaultDacl )
                        {
                          v24 = GetProcessHeap();
                          HeapFree(v24, 0, TokenDefaultDacl);
                        }
                        goto LABEL_73;
                      }
                      v19 = 27LL;
                    }
                    else
                    {
                      v18 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                      {
                        goto LABEL_69;
                      }
                      v19 = 26LL;
                    }
                  }
                  else
                  {
                    v18 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                    {
                      goto LABEL_69;
                    }
                    v19 = 25LL;
                  }
                  WPP_SF_L(*((_QWORD *)v18 + 2), v19, (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids);
                  goto LABEL_69;
                }
                v17 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                  || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                  || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
                {
                  goto LABEL_69;
                }
                v16 = 24LL;
LABEL_18:
                WPP_SF_d(*((_QWORD *)v17 + 2), v16, (__int64)&WPP_f970564fce7b32792e727784e751b97c_Traceguids);
                goto LABEL_69;
              }
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_69;
              }
              GetLastError();
              v16 = 23LL;
            }
            else
            {
              if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
                || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) == 0
                || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
              {
                goto LABEL_69;
              }
              GetLastError();
              v16 = 22LL;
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
            GetLastError();
            v16 = 21LL;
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
          GetLastError();
          v16 = 20LL;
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
        GetLastError();
        v16 = 19LL;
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
      GetLastError();
      v16 = 18LL;
    }
    v17 = WPP_GLOBAL_Control;
    goto LABEL_18;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    GetLastError();
    v9 = 17LL;
    goto LABEL_6;
  }
LABEL_73:
  if ( v8 )
  {
    v25 = GetProcessHeap();
    HeapFree(v25, 0, v8);
  }
  v26 = TokenPrivileges;
  if ( TokenPrivileges )
  {
    v27 = GetProcessHeap();
    HeapFree(v27, 0, v26);
  }
  v28 = TokenUser;
  if ( TokenUser )
  {
    v29 = GetProcessHeap();
    HeapFree(v29, 0, v28);
  }
  if ( TokenHandlea )
    CloseHandle(TokenHandlea);
  return v6;
}
