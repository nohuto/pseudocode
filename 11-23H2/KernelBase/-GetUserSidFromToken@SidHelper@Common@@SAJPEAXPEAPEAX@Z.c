/*
 * XREFs of ?GetUserSidFromToken@SidHelper@Common@@SAJPEAXPEAPEAX@Z @ 0x18001BE28
 * Callers:
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18000EBC8 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 *     ?GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z @ 0x18001B024 (-GetCurrentUserSid@SidHelper@Common@@SAJPEAPEAX@Z.c)
 *     ?Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z @ 0x18001B7FC (-Create@StateSpace@@SAJPEAXPEBGPEAPEAV1@@Z.c)
 * Callees:
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x18000EB5C (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CopySid @ 0x18001BF50 (CopySid.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     GetTokenInformation @ 0x18002B860 (GetTokenInformation.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801326C0 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$unique_ptr@DU?$default_delete@D@wistd@@@wistd@@QEAA@XZ @ 0x18014EF48 (--1-$unique_ptr@DU-$default_delete@D@wistd@@@wistd@@QEAA@XZ.c)
 */

__int64 __fastcall Common::SidHelper::GetUserSidFromToken(HANDLE TokenHandle, void **a2)
{
  const char *v4; // r9
  PSID *v5; // rdi
  const char *v6; // r9
  PSID v7; // rbx
  ULONG v8; // eax
  DWORD v9; // r14d
  void *v10; // rbx
  const char *v11; // r9
  __int64 v13; // rdx
  unsigned int LastError; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  DWORD TokenInformationLength; // [rsp+60h] [rbp+30h] BYREF
  LPVOID TokenInformation; // [rsp+70h] [rbp+40h] BYREF
  LPVOID v18; // [rsp+78h] [rbp+48h] BYREF

  if ( !TokenHandle )
  {
    v13 = 71LL;
LABEL_12:
    LastError = -2147024809;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
      (const char *)LastError);
    return LastError;
  }
  if ( !a2 )
  {
    v13 = 72LL;
    goto LABEL_12;
  }
  TokenInformationLength = 0;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) )
  {
    LastError = -2147418113;
    v13 = 75LL;
    goto LABEL_14;
  }
  if ( GetLastError() == 122 )
  {
    TokenInformation = 0LL;
    Common::GlobalHeap::Alloc((ReservedForLocalUse *)TokenInformationLength, &TokenInformation);
    v5 = (PSID *)TokenInformation;
    v18 = TokenInformation;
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
            Common::GlobalHeap::Free(v5);
            return 0LL;
          }
          LastError = wil::details::in1diag3::Return_GetLastError(
                        retaddr,
                        (void *)0x56,
                        (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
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
        wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(&TokenInformation);
      }
      else
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x50,
                      (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
                      v6);
      }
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
    wistd::unique_ptr<char,wistd::default_delete<char>>::~unique_ptr<char,wistd::default_delete<char>>(&v18);
    return LastError;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x4C,
           (unsigned int)"onecore\\base\\appmodel\\common\\sidhelper.cpp",
           v4);
}
