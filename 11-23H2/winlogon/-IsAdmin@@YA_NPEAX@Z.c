/*
 * XREFs of ?IsAdmin@@YA_NPEAX@Z @ 0x1400A1F7C
 * Callers:
 *     ?AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z @ 0x140083CAC (-AttemptAADConnect@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@PEAX_NU_LUID@@1@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 *     __security_check_cookie @ 0x140042D10 (__security_check_cookie.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x140056178 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

bool __fastcall IsAdmin(HANDLE hExistingToken)
{
  bool v2; // di
  __int64 v3; // rdx
  __int64 v4; // rdx
  BOOL IsMember; // [rsp+38h] [rbp-29h] BYREF
  DWORD cbSid; // [rsp+3Ch] [rbp-25h] BYREF
  HANDLE TokenHandle; // [rsp+40h] [rbp-21h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-19h] BYREF
  char *TokenInformation; // [rsp+50h] [rbp-11h] BYREF
  _BYTE pSid[80]; // [rsp+58h] [rbp-9h] BYREF

  v2 = 0;
  TokenHandle = 0LL;
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &TokenHandle,
    0LL);
  if ( !DuplicateTokenEx(hExistingToken, 0x2000Cu, 0LL, SecurityImpersonation, TokenImpersonation, &TokenHandle) )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      GetLastError();
      v3 = 129LL;
LABEL_11:
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), v3, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
      goto LABEL_36;
    }
    goto LABEL_36;
  }
  cbSid = 68;
  if ( CreateWellKnownSid(WinBuiltinAdministratorsSid, 0LL, pSid, &cbSid) )
  {
    IsMember = 0;
    if ( CheckTokenMembership(TokenHandle, pSid, &IsMember) && IsMember )
    {
      v2 = 1;
      goto LABEL_36;
    }
    TokenInformation = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      (void **)&TokenInformation,
      0LL);
    if ( !GetTokenInformation(TokenHandle, TokenLinkedToken, &TokenInformation, 8u, &cbSid) )
    {
      if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 131LL, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
      }
LABEL_34:
      if ( (unsigned __int64)(TokenInformation - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(TokenInformation);
      goto LABEL_36;
    }
    hObject = 0LL;
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hObject,
      0LL);
    if ( DuplicateTokenEx(TokenInformation, 0x2000Cu, 0LL, SecurityImpersonation, TokenImpersonation, &hObject) )
    {
      if ( CheckTokenMembership(hObject, pSid, &IsMember) )
      {
        v2 = IsMember;
      }
      else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
             && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        GetLastError();
        v4 = 133LL;
        goto LABEL_30;
      }
    }
    else if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
           && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
           && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      GetLastError();
      v4 = 132LL;
LABEL_30:
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), v4, (__int64)&WPP_cccf92d34bf336bb671346a456ebcb5e_Traceguids);
    }
    if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
      CloseHandle(hObject);
    goto LABEL_34;
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    GetLastError();
    v3 = 130LL;
    goto LABEL_11;
  }
LABEL_36:
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  return v2;
}
