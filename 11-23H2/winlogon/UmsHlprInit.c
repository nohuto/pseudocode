/*
 * XREFs of UmsHlprInit @ 0x1400356B0
 * Callers:
 *     WinMain @ 0x14000DDE0 (WinMain.c)
 * Callees:
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 */

__int64 UmsHlprInit()
{
  ULONG v0; // ebx
  int v1; // eax
  int v2; // eax
  int v3; // eax
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  CUser *v15; // rcx
  __int64 v16; // rdx
  _SID_IDENTIFIER_AUTHORITY IdentifierAuthority; // [rsp+60h] [rbp-38h] BYREF
  _SID_IDENTIFIER_AUTHORITY v19; // [rsp+68h] [rbp-30h] BYREF
  _SID_IDENTIFIER_AUTHORITY v20; // [rsp+70h] [rbp-28h] BYREF
  _SID_IDENTIFIER_AUTHORITY v21; // [rsp+78h] [rbp-20h] BYREF
  _SID_IDENTIFIER_AUTHORITY v22; // [rsp+80h] [rbp-18h] BYREF

  *(_DWORD *)v20.Value = 0;
  *(_WORD *)&v20.Value[4] = 512;
  *(_DWORD *)IdentifierAuthority.Value = 0;
  *(_WORD *)&IdentifierAuthority.Value[4] = 1280;
  *(_DWORD *)v21.Value = 0;
  *(_WORD *)&v21.Value[4] = 256;
  *(_DWORD *)v22.Value = 0;
  *(_WORD *)&v22.Value[4] = 768;
  *(_DWORD *)v19.Value = 0;
  *(_WORD *)&v19.Value[4] = 3840;
  v0 = 0;
  v1 = RtlAllocateAndInitializeSid(&v20, 1u, 0, 0, 0, 0, 0, 0, 0, 0, (PSID *)&g_pSidLocal);
  if ( v1 < 0 )
  {
    v0 = RtlNtStatusToDosError(v1);
    v15 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v16 = 10LL;
      goto LABEL_19;
    }
  }
  else
  {
    v2 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x220u, 0, 0, 0, 0, 0, 0, &g_pSidAdmin);
    if ( v2 < 0 )
    {
      v0 = RtlNtStatusToDosError(v2);
      v15 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v16 = 11LL;
        goto LABEL_19;
      }
    }
    else
    {
      v3 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 2u, 0x20u, 0x223u, 0, 0, 0, 0, 0, 0, &g_pSidPowerUser);
      if ( v3 < 0 )
      {
        v0 = RtlNtStatusToDosError(v3);
        v15 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v16 = 12LL;
          goto LABEL_19;
        }
      }
      else
      {
        v4 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0xCu, 0, 0, 0, 0, 0, 0, 0, &g_pSidRestricted);
        if ( v4 < 0 )
        {
          v0 = RtlNtStatusToDosError(v4);
          v15 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v16 = 13LL;
            goto LABEL_19;
          }
        }
        else
        {
          v5 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x13u, 0, 0, 0, 0, 0, 0, 0, &g_pSidLocalService);
          if ( v5 < 0 )
          {
            v0 = RtlNtStatusToDosError(v5);
            v15 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v16 = 14LL;
              goto LABEL_19;
            }
          }
          else
          {
            v6 = RtlAllocateAndInitializeSid(&v21, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &g_pSidWorld);
            if ( v6 < 0 )
            {
              v0 = RtlNtStatusToDosError(v6);
              v15 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v16 = 15LL;
                goto LABEL_19;
              }
            }
            else
            {
              v7 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 0x12u, 0, 0, 0, 0, 0, 0, 0, &g_pSidSystem);
              if ( v7 < 0 )
              {
                v0 = RtlNtStatusToDosError(v7);
                v15 = WPP_GLOBAL_Control;
                if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                  && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                  && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                {
                  v16 = 16LL;
                  goto LABEL_19;
                }
              }
              else
              {
                v8 = RtlAllocateAndInitializeSid(&v22, 1u, 0, 0, 0, 0, 0, 0, 0, 0, &g_pSidCreator);
                if ( v8 < 0 )
                {
                  v0 = RtlNtStatusToDosError(v8);
                  v15 = WPP_GLOBAL_Control;
                  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                  {
                    v16 = 17LL;
                    goto LABEL_19;
                  }
                }
                else
                {
                  v9 = RtlAllocateAndInitializeSid(
                         &IdentifierAuthority,
                         1u,
                         4u,
                         0,
                         0,
                         0,
                         0,
                         0,
                         0,
                         0,
                         &g_pSidInteractive);
                  if ( v9 < 0 )
                  {
                    v0 = RtlNtStatusToDosError(v9);
                    v15 = WPP_GLOBAL_Control;
                    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                    {
                      v16 = 18LL;
                      goto LABEL_19;
                    }
                  }
                  else
                  {
                    v10 = RtlAllocateAndInitializeSid(&IdentifierAuthority, 1u, 6u, 0, 0, 0, 0, 0, 0, 0, &g_pSidService);
                    if ( v10 < 0 )
                    {
                      v0 = RtlNtStatusToDosError(v10);
                      v15 = WPP_GLOBAL_Control;
                      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                      {
                        v16 = 19LL;
                        goto LABEL_19;
                      }
                    }
                    else
                    {
                      v11 = RtlAllocateAndInitializeSid(
                              &IdentifierAuthority,
                              3u,
                              0x5Au,
                              0,
                              NtCurrentPeb()->SessionId,
                              0,
                              0,
                              0,
                              0,
                              0,
                              &g_pSidWindowManager);
                      if ( v11 < 0 )
                      {
                        v0 = RtlNtStatusToDosError(v11);
                        v15 = WPP_GLOBAL_Control;
                        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                        {
                          v16 = 20LL;
                          goto LABEL_19;
                        }
                      }
                      else
                      {
                        v12 = RtlAllocateAndInitializeSid(
                                &IdentifierAuthority,
                                3u,
                                0x60u,
                                0,
                                NtCurrentPeb()->SessionId,
                                0,
                                0,
                                0,
                                0,
                                0,
                                &g_pSidFontDriverHost);
                        if ( v12 < 0 )
                        {
                          v0 = RtlNtStatusToDosError(v12);
                          v15 = WPP_GLOBAL_Control;
                          if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                            && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                          {
                            v16 = 21LL;
                            goto LABEL_19;
                          }
                        }
                        else
                        {
                          v13 = RtlAllocateAndInitializeSid(&v19, 2u, 2u, 1u, 0, 0, 0, 0, 0, 0, &g_pSidAnyPackage);
                          if ( v13 < 0 )
                          {
                            v0 = RtlNtStatusToDosError(v13);
                            v15 = WPP_GLOBAL_Control;
                            if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                            {
                              v16 = 22LL;
                              goto LABEL_19;
                            }
                          }
                          else
                          {
                            v14 = RtlAllocateAndInitializeSid(
                                    &v19,
                                    2u,
                                    2u,
                                    2u,
                                    0,
                                    0,
                                    0,
                                    0,
                                    0,
                                    0,
                                    &g_pSidAnyRestrictedPackage);
                            if ( v14 < 0 )
                            {
                              v0 = RtlNtStatusToDosError(v14);
                              v15 = WPP_GLOBAL_Control;
                              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                                && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
                                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
                              {
                                v16 = 23LL;
LABEL_19:
                                WPP_SF_D(
                                  *((_QWORD *)v15 + 2),
                                  v16,
                                  (__int64)&WPP_b764378308ac3a0666162e458f2d70df_Traceguids);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return v0;
}
