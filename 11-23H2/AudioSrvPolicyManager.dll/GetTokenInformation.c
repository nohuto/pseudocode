/*
 * XREFs of ?GetTokenInformation@@YAKPEAXPEAPEAGPEAK12@Z
 * Callers:
 *     ?ResetAllApplicationSpecificEndpoints@CWindowsPolicyManager@@UEAAJPEAX@Z
 *     ?RpcClientProcessSessionId@@YAJPEAXPEAK1@Z
 *     ?RpcGetProcess@CApplicationManager@@QEAAJPEAXPEAPEAVCProcess@@@Z
 *     TS_SessionGetAudioProtocol
 * Callees:
 *     <none>
 */

__int64 __fastcall GetTokenInformation(
        HANDLE TokenHandle,
        HLOCAL *a2,
        unsigned int *a3,
        HLOCAL *a4,
        unsigned int *TokenInformation)
{
  PSID *v9; // r15
  PSID *v10; // r14
  DWORD LastError; // edi
  PSID v13; // rcx
  BOOL v14; // edi
  HLOCAL v15; // [rsp+30h] [rbp-20h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-18h] BYREF
  PSID AppContainerSidParent; // [rsp+40h] [rbp-10h] BYREF
  DWORD TokenInformationLength; // [rsp+98h] [rbp+48h] BYREF
  _APPCONTAINER_SID_TYPE AppContainerSidType; // [rsp+A8h] [rbp+58h] BYREF

  hMem = 0LL;
  v15 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  if ( a2 )
  {
    *a2 = 0LL;
  }
  if ( a4 )
  {
    *a4 = 0LL;
  }
  if ( a2 )
  {
    TokenInformationLength = 0;
    if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) )
    {
      goto LABEL_17;
    }
    LastError = GetLastError();
    if ( LastError != 122 )
    {
      goto LABEL_15;
    }
    v9 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
    if ( !v9 )
    {
      goto LABEL_24;
    }
    if ( !GetTokenInformation(TokenHandle, TokenUser, v9, TokenInformationLength, &TokenInformationLength)
      || !ConvertSidToStringSidW(*v9, (LPWSTR *)&hMem) )
    {
      goto LABEL_38;
    }
  }
  if ( a3 )
  {
    TokenInformationLength = 4;
    if ( !GetTokenInformation(TokenHandle, TokenIsAppContainer, a3, 4u, &TokenInformationLength) )
    {
      goto LABEL_38;
    }
  }
  if ( TokenInformation )
  {
    TokenInformationLength = 4;
    if ( !GetTokenInformation(TokenHandle, TokenSessionId, TokenInformation, 4u, &TokenInformationLength) )
    {
      goto LABEL_38;
    }
  }
  if ( a4 )
  {
    TokenInformationLength = 0;
    if ( !GetTokenInformation(TokenHandle, TokenAppContainerSid, 0LL, 0, &TokenInformationLength) )
    {
      LastError = GetLastError();
      if ( LastError != 122 )
      {
        goto LABEL_15;
      }
      v10 = (PSID *)LocalAlloc(0x40u, TokenInformationLength);
      if ( v10 )
      {
        if ( GetTokenInformation(
               TokenHandle,
               TokenAppContainerSid,
               v10,
               TokenInformationLength,
               &TokenInformationLength) )
        {
          if ( !*v10 )
          {
            goto LABEL_10;
          }
          if ( RtlGetAppContainerSidType(*v10, &AppContainerSidType) >= 0 )
          {
            v13 = *v10;
            if ( AppContainerSidType == ChildAppContainerSidType )
            {
              AppContainerSidParent = 0LL;
              if ( RtlGetAppContainerParent(v13, &AppContainerSidParent) >= 0 )
              {
                v14 = ConvertSidToStringSidW(AppContainerSidParent, (LPWSTR *)&v15);
                RtlFreeSid(AppContainerSidParent);
                if ( v14 )
                {
                  goto LABEL_10;
                }
              }
            }
            else if ( ConvertSidToStringSidW(v13, (LPWSTR *)&v15) )
            {
              goto LABEL_10;
            }
          }
        }
LABEL_38:
        LastError = GetLastError();
        goto LABEL_15;
      }
LABEL_24:
      LastError = 14;
      goto LABEL_15;
    }
LABEL_17:
    LastError = 1337;
    goto LABEL_15;
  }
LABEL_10:
  LastError = 0;
  if ( a2 )
  {
    *a2 = hMem;
  }
  if ( a4 )
  {
    *a4 = v15;
  }
  hMem = 0LL;
  v15 = 0LL;
LABEL_15:
  LocalFree(hMem);
  LocalFree(v15);
  LocalFree(v9);
  LocalFree(v10);
  return LastError;
}
