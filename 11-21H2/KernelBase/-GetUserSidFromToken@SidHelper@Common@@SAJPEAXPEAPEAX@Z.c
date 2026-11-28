/*
 * XREFs of ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18001ABA8
 * Callers:
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18001A358 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001A518 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18001AD0C (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800130F0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x180019680 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180019B38 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     CopySid @ 0x18001ACE0 (CopySid.c)
 *     GetTokenInformation @ 0x180043220 (GetTokenInformation.c)
 *     GetLastError @ 0x180052D80 (GetLastError.c)
 */

__int64 __fastcall Common::SidHelper::GetUserSidFromToken(HANDLE TokenHandle, void **a2)
{
  const char *v4; // r9
  PSID *v5; // rdi
  const char *v6; // r9
  PSID v7; // rbx
  ULONG v8; // eax
  DWORD v9; // ebx
  void *v10; // rsi
  const char *v11; // r9
  unsigned int LastError; // ebx
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  DWORD TokenInformationLength; // [rsp+50h] [rbp+20h] BYREF
  LPVOID TokenInformation; // [rsp+60h] [rbp+30h] BYREF

  if ( !TokenHandle )
  {
    v14 = 71LL;
LABEL_17:
    LastError = -2147024809;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)LastError);
    return LastError;
  }
  if ( !a2 )
  {
    v14 = 72LL;
    goto LABEL_17;
  }
  TokenInformationLength = 0;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) )
  {
    LastError = -2147418113;
    v14 = 75LL;
    goto LABEL_19;
  }
  if ( GetLastError() == 122 )
  {
    TokenInformation = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)TokenInformationLength, &TokenInformation);
    v5 = (PSID *)TokenInformation;
    if ( TokenInformation )
    {
      if ( GetTokenInformation(
             TokenHandle,
             TokenUser,
             TokenInformation,
             TokenInformationLength,
             &TokenInformationLength) )
      {
        v7 = *v5;
        RtlSetLastWin32Error(0);
        v8 = RtlLengthSid(v7);
        TokenInformation = 0LL;
        v9 = v8;
        Common::GlobalHeap::Alloc((ReservedForLocalUse *)v8, &TokenInformation);
        v10 = TokenInformation;
        if ( TokenInformation )
        {
          if ( CopySid(v9, TokenInformation, *v5) )
          {
            *a2 = v10;
            LastError = 0;
            goto LABEL_10;
          }
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x56,
                        (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                        v11);
        }
        else
        {
          LastError = -2147024882;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x55,
            (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
            (const char *)0x8007000ELL);
        }
        if ( v10 )
          Common::GlobalHeap::Free(v10);
        goto LABEL_10;
      }
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x50,
                    (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                    v6);
    }
    else
    {
      LastError = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4F,
        (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
        (const char *)0x8007000ELL);
    }
LABEL_10:
    if ( v5 )
      Common::GlobalHeap::Free(v5);
    return LastError;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x4C,
           (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
           v4);
}
