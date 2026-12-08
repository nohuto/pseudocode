/*
 * XREFs of SmKmRegParamsLoad
 * Callers:
 *     SmcStoreCreate
 * Callees:
 *     __security_check_cookie
 *     RtlpQueryRegistryValues
 */

__int64 __fastcall SmKmRegParamsLoad(__int64 a1)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp-79h] BYREF
  unsigned int v4; // [rsp+34h] [rbp-75h] BYREF
  _RTL_QUERY_REGISTRY_TABLE v5; // [rsp+40h] [rbp-69h] BYREF
  __int64 v6; // [rsp+78h] [rbp-31h]
  int v7; // [rsp+80h] [rbp-29h]
  const wchar_t *v8; // [rsp+88h] [rbp-21h]
  unsigned int *v9; // [rsp+90h] [rbp-19h]
  int v10; // [rsp+98h] [rbp-11h]
  __int64 v11; // [rsp+A0h] [rbp-9h]
  int v12; // [rsp+A8h] [rbp-1h]
  __int64 v13; // [rsp+B0h] [rbp+7h]
  int v14; // [rsp+B8h] [rbp+Fh]
  __int128 v15; // [rsp+C0h] [rbp+17h]
  int v16; // [rsp+D0h] [rbp+27h]
  __int64 v17; // [rsp+D8h] [rbp+2Fh]
  int v18; // [rsp+E0h] [rbp+37h]

  v5.QueryRoutine = 0LL;
  v5.DefaultData = 0LL;
  v5.DefaultType = 0x4000000;
  v5.Flags = 288;
  v5.Name = L"EncryptionMode";
  v7 = 288;
  v5.EntryContext = &v3;
  v10 = 0x4000000;
  v8 = L"EncryptionScope";
  v5.DefaultLength = 0;
  v9 = &v4;
  v6 = 0LL;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 4) &= 0xFFFFFFFC;
  *(_DWORD *)a1 = 16;
  v11 = 0LL;
  v12 = 0;
  v13 = 0LL;
  v14 = 0;
  v15 = 0LL;
  v16 = 0;
  v17 = 0LL;
  v18 = 0;
  v3 = 0;
  v4 = 0;
  result = RtlpQueryRegistryValues(
             0,
             L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\Session Manager\\Memory Management\\StoreParameters",
             &v5,
             0LL);
  if ( (int)result >= 0 )
  {
    if ( v3 == 1 )
    {
      *(_DWORD *)a1 *= 2;
    }
    if ( v4 < 3 )
    {
      *(_DWORD *)(a1 + 4) ^= (*(_DWORD *)(a1 + 4) ^ v4) & 3;
    }
  }
  else if ( (_DWORD)result != -1073741772 )
  {
    return result;
  }
  return 0LL;
}
