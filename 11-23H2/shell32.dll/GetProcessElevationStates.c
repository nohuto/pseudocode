/*
 * XREFs of ?GetProcessElevationStates@@YAJPEAW4LuaElevationStates@@@Z
 * Callers:
 *     ?_InitSource@CAssocProgidElement@@MEAAJXZ
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@IEAA@XZ
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     LUAIsElevatedToken
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall GetProcessElevationStates(enum LuaElevationStates *a1)
{
  HANDLE CurrentProcess; // rax
  __int64 v3; // rdx
  wil::details *v4; // rcx
  __int64 v5; // r8
  const char *v6; // r9
  HANDLE v7; // r12
  int v8; // r13d
  int v9; // r15d
  int v10; // r14d
  NTSTATUS v11; // edi
  unsigned int v12; // ebx
  unsigned int LastErrorFailHr; // eax
  NTSTATUS v15; // eax
  HLOCAL v16; // rsi
  __int64 v17; // r12
  int v18; // eax
  LONG v19; // eax
  int v20; // ecx
  int v21; // ecx
  int v22; // [rsp+30h] [rbp-30h]
  ULONG TokenInformationLength; // [rsp+34h] [rbp-2Ch] BYREF
  int v24; // [rsp+38h] [rbp-28h]
  int v25; // [rsp+3Ch] [rbp-24h] BYREF
  int v26; // [rsp+40h] [rbp-20h] BYREF
  __int64 v27; // [rsp+48h] [rbp-18h]
  HANDLE TokenHandle; // [rsp+50h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  *(_DWORD *)a1 = 0;
  TokenHandle = 0LL;
  CurrentProcess = GetCurrentProcess();
  if ( !OpenProcessToken(CurrentProcess, 8u, &TokenHandle) )
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4, v3, v5, v6);
LABEL_24:
    v12 = LastErrorFailHr;
    goto LABEL_18;
  }
  v7 = TokenHandle;
  v22 = 0;
  v24 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = LUAIsElevatedToken(TokenHandle, &v25, &v26);
  if ( v11 < 0 )
  {
    goto LABEL_23;
  }
  if ( v25 )
  {
    if ( !v26 )
    {
      goto LABEL_7;
    }
    v15 = NtQueryInformationToken(v7, TokenSecurityAttributes, 0LL, 0, &TokenInformationLength);
    v11 = v15;
    if ( v15 == STATUS_BUFFER_TOO_SMALL )
    {
      v16 = LocalAlloc(0x40u, TokenInformationLength);
      if ( !v16 )
      {
        v11 = STATUS_NO_MEMORY;
        goto LABEL_23;
      }
      v11 = NtQueryInformationToken(v7, TokenSecurityAttributes, v16, TokenInformationLength, &TokenInformationLength);
      if ( v11 >= 0 )
      {
        v17 = 0LL;
        if ( *((_DWORD *)v16 + 1) )
        {
          while ( 1 )
          {
            v27 = 5 * v17;
            if ( !RtlCompareUnicodeString(&stru_1807117A0, (PCUNICODE_STRING)(*((_QWORD *)v16 + 1) + 40 * v17), 1u) )
            {
              break;
            }
            if ( !RtlCompareUnicodeString(&stru_180711790, (PCUNICODE_STRING)(*((_QWORD *)v16 + 1) + 8 * v27), 1u) )
            {
              v21 = v24;
              goto LABEL_38;
            }
            if ( RtlCompareUnicodeString(&stru_1807117C0, (PCUNICODE_STRING)(*((_QWORD *)v16 + 1) + 8 * v27), 1u) )
            {
              v19 = RtlCompareUnicodeString(&stru_1807117B0, (PCUNICODE_STRING)(*((_QWORD *)v16 + 1) + 8 * v27), 1u);
              v20 = v22;
              if ( !v19 )
              {
                v20 = 1;
              }
              v22 = v20;
              v18 = v20;
            }
            else
            {
              v24 = 1;
              v18 = 1;
              v22 = 1;
            }
            v17 = (unsigned int)(v17 + 1);
            if ( (unsigned int)v17 >= *((_DWORD *)v16 + 1) )
            {
              v21 = v24;
              goto LABEL_39;
            }
          }
          v21 = 1;
LABEL_38:
          v18 = v22;
          v8 = 1;
LABEL_39:
          if ( v18 && !v8 )
          {
            v9 = 1;
          }
          if ( v21 )
          {
            v10 = 1;
          }
        }
      }
      LocalFree(v16);
    }
    if ( v11 >= 0 )
    {
LABEL_7:
      if ( v25 )
      {
        *(_DWORD *)a1 |= 1u;
      }
      goto LABEL_9;
    }
LABEL_23:
    LastErrorFailHr = wil::details::in1diag3::Return_NtStatus(
                        retaddr,
                        (void *)0x16E8,
                        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
                        (const char *)(unsigned int)v11);
    goto LABEL_24;
  }
LABEL_9:
  if ( v26 )
  {
    *(_DWORD *)a1 |= 2u;
  }
  if ( v8 )
  {
    *(_DWORD *)a1 |= 4u;
  }
  if ( v9 )
  {
    *(_DWORD *)a1 |= 8u;
  }
  if ( v10 )
  {
    *(_DWORD *)a1 |= 0x10u;
  }
  v12 = 0;
LABEL_18:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&TokenHandle);
  return v12;
}
