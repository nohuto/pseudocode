/*
 * XREFs of sub_18001BE28 @ 0x18001BE28
 * Callers:
 *     sub_18000EBC8 @ 0x18000EBC8 (sub_18000EBC8.c)
 *     sub_18001B024 @ 0x18001B024 (sub_18001B024.c)
 *     sub_18001B7FC @ 0x18001B7FC (sub_18001B7FC.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     CopySid @ 0x18001BF50 (CopySid.c)
 *     GetLastError @ 0x1800271D0 (GetLastError.c)
 *     GetTokenInformation @ 0x18002B860 (GetTokenInformation.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 *     sub_180156608 @ 0x180156608 (sub_180156608.c)
 */

__int64 __fastcall sub_18001BE28(HANDLE TokenHandle, _QWORD *a2)
{
  PSID *v4; // rdi
  PSID v5; // rbx
  ULONG v6; // eax
  DWORD v7; // r14d
  LPVOID v8; // rbx
  int v10; // edx
  unsigned int v11; // ebx
  void *retaddr; // [rsp+58h] [rbp+28h]
  DWORD TokenInformationLength; // [rsp+60h] [rbp+30h] BYREF
  LPVOID TokenInformation; // [rsp+70h] [rbp+40h] BYREF
  LPVOID v15; // [rsp+78h] [rbp+48h] BYREF

  if ( !TokenHandle )
  {
    v10 = 71;
LABEL_12:
    v11 = -2147024809;
LABEL_14:
    sub_180013598((int)retaddr, v10, (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp", v11);
    return v11;
  }
  if ( !a2 )
  {
    v10 = 72;
    goto LABEL_12;
  }
  TokenInformationLength = 0;
  if ( GetTokenInformation(TokenHandle, TokenUser, 0LL, 0, &TokenInformationLength) )
  {
    v11 = -2147418113;
    v10 = 75;
    goto LABEL_14;
  }
  if ( GetLastError() == 122 )
  {
    TokenInformation = 0LL;
    sub_18000EB5C(TokenInformationLength, &TokenInformation);
    v4 = (PSID *)TokenInformation;
    v15 = TokenInformation;
    if ( TokenInformation )
    {
      if ( GetTokenInformation(
             TokenHandle,
             TokenUser,
             TokenInformation,
             TokenInformationLength,
             &TokenInformationLength) )
      {
        v5 = *v4;
        RtlSetLastWin32Error(0);
        v6 = RtlLengthSid(v5);
        TokenInformation = 0LL;
        v7 = v6;
        sub_18000EB5C(v6, &TokenInformation);
        v8 = TokenInformation;
        if ( TokenInformation )
        {
          if ( CopySid(v7, TokenInformation, *v4) )
          {
            *a2 = v8;
            AppXFreeMemory_0(v4);
            return 0LL;
          }
          v11 = sub_180139DD0(retaddr, 86LL, "onecore\\base\\appmodel\\common\\sidhelper.cpp");
        }
        else
        {
          v11 = -2147024882;
          sub_180013598((int)retaddr, 85, (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp", -2147024882);
        }
        sub_180156608(&TokenInformation);
      }
      else
      {
        v11 = sub_180139DD0(retaddr, 80LL, "onecore\\base\\appmodel\\common\\sidhelper.cpp");
      }
    }
    else
    {
      v11 = -2147024882;
      sub_180013598((int)retaddr, 79, (int)"onecore\\base\\appmodel\\common\\sidhelper.cpp", -2147024882);
    }
    sub_180156608(&v15);
    return v11;
  }
  return sub_180139DD0(retaddr, 76LL, "onecore\\base\\appmodel\\common\\sidhelper.cpp");
}
