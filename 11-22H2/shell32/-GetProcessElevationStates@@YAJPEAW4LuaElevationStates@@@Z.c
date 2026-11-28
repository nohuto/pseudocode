/*
 * XREFs of ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z @ 0x18002ED24
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x18002CF50 (-_InitSource@CAssocProgidElement@@MEAAJXZ.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ @ 0x18002CED4 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     LUAIsElevatedToken @ 0x18002EE40 (LUAIsElevatedToken.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18019E338 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18029C7B0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetProcessElevationStates(enum LuaElevationStates *a1)
{
  HANDLE CurrentProcess; // rax
  wil::details *v3; // rcx
  HANDLE v4; // r12
  int v5; // r13d
  int v6; // r15d
  int v7; // r14d
  NTSTATUS v8; // edi
  unsigned int v9; // ebx
  int LastErrorFailHr; // eax
  NTSTATUS v12; // eax
  HLOCAL v13; // rsi
  __int64 v14; // r12
  int v15; // eax
  LONG v16; // eax
  int v17; // ecx
  int v18; // ecx
  int ReturnLength; // [rsp+20h] [rbp-40h]
  int v20; // [rsp+30h] [rbp-30h]
  ULONG TokenInformationLength; // [rsp+34h] [rbp-2Ch] BYREF
  int v22; // [rsp+38h] [rbp-28h]
  int v23; // [rsp+3Ch] [rbp-24h]
  int v24; // [rsp+40h] [rbp-20h]
  __int64 v25; // [rsp+48h] [rbp-18h]
  HANDLE TokenHandle; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *(_DWORD *)a1 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v3);
LABEL_24:
    v9 = LastErrorFailHr;
    goto LABEL_18;
  }
  v4 = TokenHandle;
  v20 = 0;
  v22 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = LUAIsElevatedToken(TokenHandle);
  if ( v8 < 0 )
    goto LABEL_23;
  if ( v23 )
  {
    if ( !v24 )
      goto LABEL_7;
    v12 = NtQueryInformationToken(v4, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
    v8 = v12;
    if ( v12 == -1073741789 )
    {
      v13 = LocalAlloc(0x40u, TokenInformationLength);
      if ( !v13 )
      {
        v8 = -1073741801;
        goto LABEL_23;
      }
      v8 = NtQueryInformationToken(v4, TokenSecurityAttributes, v13, TokenInformationLength, &TokenInformationLength);
      if ( v8 >= 0 )
      {
        v14 = 0LL;
        if ( *((_DWORD *)v13 + 1) )
        {
          while ( 1 )
          {
            v25 = 5 * v14;
            if ( !RtlCompareUnicodeString(&stru_180711730, (PCUNICODE_STRING)(*((_QWORD *)v13 + 1) + 40 * v14), 1u) )
              break;
            if ( !RtlCompareUnicodeString(&stru_180711740, (PCUNICODE_STRING)(*((_QWORD *)v13 + 1) + 8 * v25), 1u) )
            {
              v18 = v22;
              goto LABEL_38;
            }
            if ( RtlCompareUnicodeString(&stru_180711710, (PCUNICODE_STRING)(*((_QWORD *)v13 + 1) + 8 * v25), 1u) )
            {
              v16 = RtlCompareUnicodeString(&stru_180711720, (PCUNICODE_STRING)(*((_QWORD *)v13 + 1) + 8 * v25), 1u);
              v17 = v20;
              if ( !v16 )
                v17 = 1;
              v20 = v17;
              v15 = v17;
            }
            else
            {
              v22 = 1;
              v15 = 1;
              v20 = 1;
            }
            v14 = (unsigned int)(v14 + 1);
            if ( (unsigned int)v14 >= *((_DWORD *)v13 + 1) )
            {
              v18 = v22;
              goto LABEL_39;
            }
          }
          v18 = 1;
LABEL_38:
          v15 = v20;
          v5 = 1;
LABEL_39:
          if ( v15 && !v5 )
            v6 = 1;
          if ( v18 )
            v7 = 1;
        }
      }
      LocalFree(v13);
    }
    if ( v8 >= 0 )
    {
LABEL_7:
      if ( v23 )
        *(_DWORD *)a1 |= 1u;
      goto LABEL_9;
    }
LABEL_23:
    LastErrorFailHr = wil::details::in1diag3::Return_NtStatus(
                        retaddr,
                        (void *)0x16E8,
                        (unsigned int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
                        (const char *)(unsigned int)v8,
                        ReturnLength);
    goto LABEL_24;
  }
LABEL_9:
  if ( v24 )
    *(_DWORD *)a1 |= 2u;
  if ( v5 )
    *(_DWORD *)a1 |= 4u;
  if ( v6 )
    *(_DWORD *)a1 |= 8u;
  if ( v7 )
    *(_DWORD *)a1 |= 0x10u;
  v9 = 0;
LABEL_18:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
  return v9;
}
