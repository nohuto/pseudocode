/*
 * XREFs of ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z @ 0x180012EC4
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x180012910 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     LUAIsElevatedToken @ 0x180012FF4 (LUAIsElevatedToken.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180162124 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18025A75C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetProcessElevationStates(enum LuaElevationStates *a1)
{
  unsigned int v2; // ebx
  HANDLE CurrentProcess; // rax
  wil::details *v4; // rcx
  HANDLE v5; // r13
  int v6; // r14d
  int v7; // r12d
  int v8; // r15d
  NTSTATUS v9; // esi
  int LastErrorFailHr; // eax
  HLOCAL v12; // r14
  unsigned int v13; // r13d
  int v14; // ecx
  LONG v15; // eax
  int v16; // eax
  int v17; // edx
  int ReturnLength; // [rsp+20h] [rbp-40h]
  int v19; // [rsp+30h] [rbp-30h]
  int v20; // [rsp+34h] [rbp-2Ch]
  ULONG TokenInformationLength; // [rsp+38h] [rbp-28h] BYREF
  int v22; // [rsp+3Ch] [rbp-24h]
  int v23; // [rsp+40h] [rbp-20h]
  int v24; // [rsp+44h] [rbp-1Ch]
  __int64 v25; // [rsp+48h] [rbp-18h]
  HANDLE TokenHandle; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  v2 = 0;
  *(_DWORD *)a1 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
LABEL_25:
    v2 = LastErrorFailHr;
    goto LABEL_17;
  }
  v5 = TokenHandle;
  v19 = 0;
  v22 = 0;
  v6 = 0;
  v20 = 0;
  v7 = 0;
  v8 = 0;
  v9 = LUAIsElevatedToken(TokenHandle);
  if ( v9 < 0 )
  {
LABEL_24:
    LastErrorFailHr = wil::details::in1diag3::Return_NtStatus(
                        retaddr,
                        (void *)0x16AE,
                        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
                        (const char *)(unsigned int)v9,
                        ReturnLength);
    goto LABEL_25;
  }
  if ( v23 )
  {
    if ( !v24 )
    {
LABEL_7:
      if ( v23 )
        *(_DWORD *)a1 |= 1u;
      goto LABEL_9;
    }
    v9 = NtQueryInformationToken(v5, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
    if ( v9 == -1073741789 )
    {
      v12 = LocalAlloc(0x40u, TokenInformationLength);
      if ( !v12 )
      {
        v9 = -1073741801;
        goto LABEL_24;
      }
      v9 = NtQueryInformationToken(v5, TokenSecurityAttributes, v12, TokenInformationLength, &TokenInformationLength);
      if ( v9 >= 0 )
      {
        v13 = 0;
        if ( *((_DWORD *)v12 + 1) )
        {
          while ( 1 )
          {
            v25 = 5LL * v13;
            if ( !RtlCompareUnicodeString(&stru_18065D7C0, (PCUNICODE_STRING)(*((_QWORD *)v12 + 1) + 40LL * v13), 1u) )
              break;
            if ( !RtlCompareUnicodeString(&stru_18065D7B0, (PCUNICODE_STRING)(*((_QWORD *)v12 + 1) + 8 * v25), 1u) )
            {
              v17 = v22;
              goto LABEL_39;
            }
            if ( RtlCompareUnicodeString(&stru_18065D7A0, (PCUNICODE_STRING)(*((_QWORD *)v12 + 1) + 8 * v25), 1u) )
            {
              v15 = RtlCompareUnicodeString(&stru_18065D790, (PCUNICODE_STRING)(*((_QWORD *)v12 + 1) + 8 * v25), 1u);
              v14 = v19;
              if ( !v15 )
                v14 = 1;
              v19 = v14;
            }
            else
            {
              v22 = 1;
              v14 = 1;
              v19 = 1;
            }
            if ( ++v13 >= *((_DWORD *)v12 + 1) )
            {
              v16 = 0;
              v17 = v22;
              goto LABEL_40;
            }
          }
          v17 = 1;
LABEL_39:
          v16 = 1;
          v14 = v19;
          v20 = 1;
LABEL_40:
          if ( v14 && !v16 )
            v7 = 1;
          if ( v17 )
            v8 = 1;
        }
      }
      LocalFree(v12);
      v6 = v20;
    }
    if ( v9 >= 0 )
      goto LABEL_7;
    goto LABEL_24;
  }
LABEL_9:
  if ( v24 )
    *(_DWORD *)a1 |= 2u;
  if ( v6 )
    *(_DWORD *)a1 |= 4u;
  if ( v7 )
    *(_DWORD *)a1 |= 8u;
  if ( v8 )
    *(_DWORD *)a1 |= 0x10u;
LABEL_17:
  if ( (char *)TokenHandle - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    CloseHandle(TokenHandle);
  return v2;
}
