/*
 * XREFs of sub_1801659E8 @ 0x1801659E8
 * Callers:
 *     sub_18000DBA8 @ 0x18000DBA8 (sub_18000DBA8.c)
 *     sub_1800B18EC @ 0x1800B18EC (sub_1800B18EC.c)
 * Callees:
 *     sub_18000EB5C @ 0x18000EB5C (sub_18000EB5C.c)
 *     AppXFreeMemory_0 @ 0x18000F9FC (AppXFreeMemory_0.c)
 *     sub_180015A00 @ 0x180015A00 (sub_180015A00.c)
 *     sub_180015B84 @ 0x180015B84 (sub_180015B84.c)
 *     sub_180015BBC @ 0x180015BBC (sub_180015BBC.c)
 *     CopySid @ 0x18001BF50 (CopySid.c)
 *     GetTokenInformation @ 0x18002B860 (GetTokenInformation.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_180139DD0 @ 0x180139DD0 (sub_180139DD0.c)
 *     sub_180151A60 @ 0x180151A60 (sub_180151A60.c)
 *     sub_1801657C8 @ 0x1801657C8 (sub_1801657C8.c)
 */

__int64 __fastcall sub_1801659E8(__int64 a1, void *a2, _QWORD *a3)
{
  int v5; // r9d
  unsigned int v6; // edi
  PSID v7; // rbx
  ULONG v8; // eax
  DWORD v9; // edi
  int v10; // eax
  int v11; // ebx
  PSID v12; // rbx
  DWORD ReturnLength; // [rsp+30h] [rbp-69h] BYREF
  PSID pDestinationSid; // [rsp+38h] [rbp-61h] BYREF
  _QWORD v16[2]; // [rsp+40h] [rbp-59h] BYREF
  _BYTE v17[24]; // [rsp+50h] [rbp-49h] BYREF
  int v18; // [rsp+68h] [rbp-31h]
  PSID TokenInformation[10]; // [rsp+80h] [rbp-19h] BYREF
  __int64 retaddr; // [rsp+F8h] [rbp+5Fh]
  __int64 v21; // [rsp+100h] [rbp+67h] BYREF

  v21 = a1;
  v16[0] = off_180284FC8;
  v16[1] = &v21;
  sub_180015B84((__int64)v17, (__int64)v16, 0LL, 1);
  ReturnLength = 76;
  if ( !GetTokenInformation(a2, TokenAppContainerSid, TokenInformation, 0x4Cu, &ReturnLength) )
  {
    v6 = sub_180139DD0(
           retaddr,
           90,
           (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           v5);
LABEL_7:
    sub_1801657C8((__int64)v16);
    return v6;
  }
  v7 = TokenInformation[0];
  RtlSetLastWin32Error(0);
  v8 = RtlLengthSid(v7);
  pDestinationSid = 0LL;
  v9 = v8;
  v10 = sub_18000EB5C(v8, &pDestinationSid);
  v11 = v10;
  if ( v10 < 0 )
  {
    sub_180015A00(
      retaddr,
      97,
      (int)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
      v10,
      "len %u",
      v9);
    AppXFreeMemory_0(pDestinationSid);
    v6 = v11;
    goto LABEL_7;
  }
  v12 = pDestinationSid;
  if ( !CopySid(v9, pDestinationSid, TokenInformation[0]) )
  {
    v6 = sub_180151A60(
           retaddr,
           0x67u,
           (__int64)"onecore\\base\\appmodel\\appcontainerregistration\\appcontainerregistration.cpp",
           "len %u",
           v9);
    AppXFreeMemory_0(v12);
    goto LABEL_7;
  }
  *a3 = v12;
  AppXFreeMemory_0(0LL);
  if ( v18 )
    sub_180015BBC((__int64)v17);
  return 0LL;
}
