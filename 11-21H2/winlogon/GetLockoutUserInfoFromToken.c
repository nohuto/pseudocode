/*
 * XREFs of GetLockoutUserInfoFromToken @ 0x14008FAEC
 * Callers:
 *     ?EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z @ 0x14008E99C (-EASApplyLogonPolicy@@YAKPEAXKK0KJPEAVCFveAutoPtr@@0PEAH@Z.c)
 *     GetLockoutUserInfoFromAuthInfoActual @ 0x14008F8C0 (GetLockoutUserInfoFromAuthInfoActual.c)
 * Callees:
 *     WPP_SF_D @ 0x140021D1C (WPP_SF_D_ea_140021D1C.c)
 *     memcpy_0 @ 0x14004063E (memcpy_0.c)
 *     ?Free@?$CAutoPtr@PEAU_TOKEN_USER@@$1??$FreeHeap@PEAU_TOKEN_USER@@@@YAXPEAU1@@Z@@AEAAXXZ @ 0x14008F2A4 (-Free@-$CAutoPtr@PEAU_TOKEN_USER@@$1--$FreeHeap@PEAU_TOKEN_USER@@@@YAXPEAU1@@Z@@AEAAXXZ.c)
 *     IsUserAdminFromLUAToken @ 0x14008FFFC (IsUserAdminFromLUAToken.c)
 *     IsUserAdminFromS4UToken @ 0x140090130 (IsUserAdminFromS4UToken.c)
 */

__int64 __fastcall GetLockoutUserInfoFromToken(HANDLE TokenHandle, int a2, _DWORD *a3, __int64 a4, void *a5)
{
  ULONG LastError; // ebx
  CUser *v9; // rcx
  __int64 v10; // rdx
  SIZE_T v11; // rbx
  HANDLE ProcessHeap; // rax
  PSID *v13; // rbx
  ULONG v14; // eax
  NTSTATUS v15; // eax
  PSID *v17; // [rsp+60h] [rbp+18h] BYREF
  SIZE_T dwBytes; // [rsp+68h] [rbp+20h] BYREF

  v17 = 0LL;
  LODWORD(dwBytes) = 0;
  *a3 = 0;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, (PDWORD)&dwBytes)
    || (LastError = GetLastError(), LastError == 122) )
  {
    if ( (_DWORD)dwBytes )
    {
      v11 = (unsigned int)dwBytes;
      ProcessHeap = GetProcessHeap();
      v13 = (PSID *)HeapAlloc(ProcessHeap, 8u, v11);
      CAutoPtr<_TOKEN_USER *,&void FreeHeap<_TOKEN_USER *>(_TOKEN_USER *)>::Free((void **)&v17);
      v17 = v13;
      if ( !v13 )
      {
        LastError = 14;
        goto LABEL_33;
      }
      if ( GetTokenInformation(TokenHandle, TokenUser, v13, dwBytes, (PDWORD)&dwBytes) )
      {
        v14 = RtlLengthSid(*v13);
        if ( v14 <= 0x44 )
        {
          memcpy_0(a5, *v13, v14);
          if ( a2 )
          {
            v15 = IsUserAdminFromLUAToken(TokenHandle);
            if ( v15 < 0 )
            {
              LastError = RtlNtStatusToDosError(v15);
              v9 = WPP_GLOBAL_Control;
              if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
                && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
                && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
              {
                v10 = 44LL;
                goto LABEL_30;
              }
              goto LABEL_33;
            }
          }
          else
          {
            *a3 = IsUserAdminFromS4UToken(TokenHandle);
          }
          LastError = 0;
          goto LABEL_33;
        }
        v9 = WPP_GLOBAL_Control;
        LastError = 87;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 43LL;
          goto LABEL_30;
        }
      }
      else
      {
        LastError = GetLastError();
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 42LL;
          goto LABEL_30;
        }
      }
    }
    else
    {
      v9 = WPP_GLOBAL_Control;
      LastError = 87;
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 41LL;
        goto LABEL_30;
      }
    }
  }
  else
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 40LL;
LABEL_30:
      WPP_SF_D(*((_QWORD *)v9 + 2), v10, &WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids, LastError);
    }
  }
LABEL_33:
  CAutoPtr<_TOKEN_USER *,&void FreeHeap<_TOKEN_USER *>(_TOKEN_USER *)>::Free((void **)&v17);
  return LastError;
}
