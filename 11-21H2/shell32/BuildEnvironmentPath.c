/*
 * XREFs of BuildEnvironmentPath @ 0x1801EB288
 * Callers:
 *     SetEnvironmentVariables @ 0x180161AB0 (SetEnvironmentVariables.c)
 *     AppendNTPathWithAutoexecPath @ 0x1801EB134 (AppendNTPathWithAutoexecPath.c)
 * Callees:
 *     StringCchCopyW @ 0x180048A64 (StringCchCopyW.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     StringCchCatW @ 0x180161562 (StringCchCatW.c)
 */

_BOOL8 __fastcall BuildEnvironmentPath(PWSTR *Environment, const WCHAR *a2, const wchar_t *a3)
{
  _WORD *v5; // rbx
  WCHAR *v7; // rcx
  NTSTATUS v8; // edi
  __int64 v9; // rsi
  __int64 v10; // rax
  __int64 v11; // rdx
  _WORD *v12; // rax
  __int64 v13; // r8
  char *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rax
  signed __int64 v17; // r9
  __int16 v18; // r8
  char *v19; // rax
  __int64 v20; // rax
  _UNICODE_STRING Value; // [rsp+20h] [rbp-30h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-20h] BYREF

  if ( !*Environment )
    return 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, a2) < 0 )
    return 0LL;
  v5 = LocalAlloc(0x40u, 0x2000uLL);
  if ( !v5 )
    return 0LL;
  Value.Buffer = (PWCH)LocalAlloc(0x40u, 0x2000uLL);
  if ( !Value.Buffer )
  {
    LocalFree(v5);
    return 0LL;
  }
  v7 = *Environment;
  *(_DWORD *)&Value.Length = 536879104;
  v8 = RtlQueryEnvironmentVariable_U(v7, &DestinationString, &Value);
  if ( v8 < 0 )
  {
    LocalFree(Value.Buffer);
    Value.Length = 0;
    *v5 = 0;
  }
  v9 = -1LL;
  if ( Value.Length )
  {
    StringCchCopyW(v5, 0x1000uLL, Value.Buffer);
    v10 = -1LL;
    do
      ++v10;
    while ( v5[v10] );
    if ( v5[v10 - 1] != 59 )
    {
      v11 = 4096LL;
      v12 = v5;
      do
      {
        if ( !*v12 )
          break;
        ++v12;
        --v11;
      }
      while ( v11 );
      v13 = (4096 - v11) & -(__int64)(v11 != 0);
      if ( v11 )
      {
        v14 = (char *)&v5[v13];
        v15 = 4096 - v13;
        if ( v13 != 4096 )
        {
          v16 = 2147483646LL;
          v17 = (char *)L";" - v14;
          do
          {
            if ( !v16 )
              break;
            v18 = *(_WORD *)&v14[v17];
            if ( !v18 )
              break;
            *(_WORD *)v14 = v18;
            --v16;
            v14 += 2;
            --v15;
          }
          while ( v15 );
        }
        v19 = v14 - 2;
        if ( v15 )
          v19 = v14;
        *(_WORD *)v19 = 0;
      }
    }
    LocalFree(Value.Buffer);
  }
  if ( a3 )
  {
    v20 = -1LL;
    do
      ++v20;
    while ( v5[v20] );
    do
      ++v9;
    while ( a3[v9] );
    if ( (unsigned __int64)(v9 + v20 + 1) < 0x1000 )
    {
      StringCchCatW(v5, 0x1000uLL, a3);
      RtlInitUnicodeString(&Value, v5);
      v8 = RtlSetEnvironmentVariable(Environment, &DestinationString, &Value);
    }
  }
  LocalFree(v5);
  return v8 >= 0;
}
