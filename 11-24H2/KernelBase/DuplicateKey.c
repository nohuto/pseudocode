/*
 * XREFs of DuplicateKey @ 0x180045F74
 * Callers:
 *     RegCopyTreeW @ 0x180045CA0 (RegCopyTreeW.c)
 * Callees:
 *     RegSetValueExW @ 0x180047270 (RegSetValueExW.c)
 *     RegQueryInfoKeyW @ 0x180048A20 (RegQueryInfoKeyW.c)
 *     RegCreateKeyExInternalW @ 0x180048FC0 (RegCreateKeyExInternalW.c)
 *     RegOpenKeyExInternalW @ 0x18004A6F0 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     RegSetKeySecurity @ 0x1800880D0 (RegSetKeySecurity.c)
 *     RegEnumValueW @ 0x1800AC0D0 (RegEnumValueW.c)
 *     RegGetKeySecurity @ 0x1800DFAC0 (RegGetKeySecurity.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall DuplicateKey(HKEY a1, HKEY a2, const WCHAR *a3, HANDLE *a4, HKEY *a5)
{
  const WCHAR *v5; // r14
  WCHAR *v7; // r12
  WCHAR *v8; // r15
  void *v9; // r13
  ULONG KeySecurity; // ebx
  int v11; // eax
  __int64 result; // rax
  DWORD v13; // edi
  DWORD v14; // eax
  struct _PEB *v15; // rcx
  PVOID ProcessHeap; // rcx
  DWORD v17; // ecx
  PVOID v18; // rax
  DWORD v19; // eax
  WCHAR *v20; // rax
  WCHAR *Heap; // rax
  DWORD v22; // ecx
  int inited; // eax
  SIZE_T v24; // r8
  PVOID v25; // rax
  DWORD v26; // edi
  DWORD v27; // esi
  DWORD v28; // r14d
  const WCHAR *v29; // rdx
  DWORD v30; // r9d
  DWORD cbMaxValueLen; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cchClass; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD cbSecurityDescriptor; // [rsp+68h] [rbp-98h] BYREF
  DWORD v34; // [rsp+6Ch] [rbp-94h] BYREF
  DWORD cbMaxValueNameLen; // [rsp+70h] [rbp-90h] BYREF
  HANDLE KeyHandle; // [rsp+78h] [rbp-88h] BYREF
  DWORD cbMaxClassLen; // [rsp+80h] [rbp-80h] BYREF
  HKEY hKey; // [rsp+88h] [rbp-78h]
  DWORD cValues; // [rsp+90h] [rbp-70h] BYREF
  DWORD Type; // [rsp+94h] [rbp-6Ch] BYREF
  LPBYTE lpData; // [rsp+98h] [rbp-68h]
  PVOID P; // [rsp+A0h] [rbp-60h]
  const WCHAR *v43; // [rsp+A8h] [rbp-58h]
  HANDLE *v44; // [rsp+B0h] [rbp-50h]
  HKEY *v45; // [rsp+B8h] [rbp-48h]
  _UNICODE_STRING String2; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  __int64 KeyInformation; // [rsp+E0h] [rbp-20h] BYREF
  int v49; // [rsp+E8h] [rbp-18h]

  v43 = a3;
  v5 = a3;
  v44 = a4;
  v45 = a5;
  cchClass = 0;
  v7 = 0LL;
  cValues = 0;
  v8 = 0LL;
  cbMaxValueNameLen = 0;
  v9 = 0LL;
  cbMaxValueLen = 0;
  cbSecurityDescriptor = 0;
  lpData = 0LL;
  P = 0LL;
  Type = 0;
  KeyHandle = 0LL;
  hKey = 0LL;
  KeyInformation = 0LL;
  v49 = 0;
  cbMaxClassLen = 0;
  if ( a3 )
  {
    *a4 = 0LL;
    *a5 = 0LL;
    result = RegOpenKeyExInternalW(a1, a3, &KeyHandle, 0LL);
    if ( (_DWORD)result )
      return result;
    a1 = (HKEY)KeyHandle;
  }
  else
  {
    KeyHandle = a1;
  }
  KeySecurity = RegQueryInfoKeyW(
                  a1,
                  0LL,
                  &cchClass,
                  0LL,
                  0LL,
                  0LL,
                  &cbMaxClassLen,
                  &cValues,
                  &cbMaxValueNameLen,
                  &cbMaxValueLen,
                  &cbSecurityDescriptor,
                  0LL);
  if ( KeySecurity )
  {
LABEL_6:
    if ( !v5 )
      goto LABEL_7;
    goto LABEL_52;
  }
  v11 = NtQueryKey(KeyHandle, KeyFlagsInformation, &KeyInformation, 0xCu, &cbMaxClassLen);
  if ( v11 < 0 )
  {
    KeySecurity = RtlNtStatusToDosError(v11);
    goto LABEL_6;
  }
  if ( (KeyInformation & 0x200000000LL) != 0 )
  {
    KeySecurity = 87;
    goto LABEL_6;
  }
  v13 = cchClass;
  if ( cchClass )
  {
    ++cchClass;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v13 + 1));
    v7 = Heap;
    if ( !Heap )
      goto LABEL_29;
    KeySecurity = RegQueryInfoKeyW((HKEY)KeyHandle, Heap, &cchClass, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( KeySecurity )
      goto LABEL_6;
    v13 = cchClass;
    v7[cchClass] = 0;
  }
  if ( !v5 )
  {
    v34 = 0;
    DestinationString = 0LL;
    hKey = a2;
    String2 = 0LL;
    KeySecurity = RegQueryInfoKeyW(a2, 0LL, &v34, 0LL, 0LL, 0LL, &cbMaxClassLen, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( KeySecurity )
      goto LABEL_9;
    v19 = v34;
    if ( v13 || v34 )
    {
      ++v34;
      v20 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v19 + 1));
      v8 = v20;
      if ( !v20 )
      {
        KeySecurity = 8;
        goto LABEL_9;
      }
      KeySecurity = RegQueryInfoKeyW(hKey, v20, &v34, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( KeySecurity )
        goto LABEL_8;
      v22 = v34;
      v8[v34] = 0;
      if ( cchClass != v22 )
        goto LABEL_51;
      inited = RtlInitUnicodeStringEx(&DestinationString, v7);
      if ( inited < 0 || (inited = RtlInitUnicodeStringEx(&String2, v8), inited < 0) )
      {
        KeySecurity = RtlNtStatusToDosError(inited);
        goto LABEL_8;
      }
      if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
      {
LABEL_51:
        KeySecurity = 87;
        goto LABEL_8;
      }
    }
LABEL_24:
    if ( cbSecurityDescriptor )
    {
      v18 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbSecurityDescriptor);
      v9 = v18;
      if ( !v18 )
        goto LABEL_29;
      KeySecurity = RegGetKeySecurity((HKEY)KeyHandle, 4u, v18, &cbSecurityDescriptor);
      if ( KeySecurity )
        goto LABEL_6;
      KeySecurity = RegSetKeySecurity(hKey, 4u, v9);
      if ( KeySecurity )
        goto LABEL_6;
    }
    v14 = cbMaxValueLen;
    v15 = NtCurrentPeb();
    if ( !cbMaxValueLen )
      v14 = 2;
    ProcessHeap = v15->ProcessHeap;
    cbMaxValueLen = v14;
    lpData = (LPBYTE)RtlAllocateHeap(ProcessHeap, 0, v14);
    if ( lpData )
    {
      v17 = cbMaxValueNameLen + 2;
      cbMaxValueNameLen = v17;
      if ( v17 >= 2 && v17 + 1 >= v17 )
      {
        v24 = 2LL * (v17 + 1);
        if ( v24 > 2 )
        {
          v25 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v24);
          v26 = 0;
          P = v25;
          if ( v25 )
          {
            v27 = cbMaxValueNameLen;
            v28 = cbMaxValueLen;
            while ( 1 )
            {
              if ( v26 >= cValues )
              {
                v5 = v43;
                goto LABEL_7;
              }
              cbSecurityDescriptor = v27;
              cbMaxValueLen = v28;
              KeySecurity = RegEnumValueW(
                              (HKEY)KeyHandle,
                              v26,
                              (LPWSTR)v25,
                              &cbSecurityDescriptor,
                              0LL,
                              &Type,
                              lpData,
                              &cbMaxValueLen);
              if ( KeySecurity )
                break;
              v29 = (const WCHAR *)P;
              v30 = Type;
              *((_WORD *)P + cbSecurityDescriptor) = 0;
              KeySecurity = RegSetValueExW(hKey, v29, 0, v30, lpData, cbMaxValueLen);
              if ( KeySecurity )
                break;
              v25 = P;
              ++v26;
            }
            v5 = v43;
            goto LABEL_6;
          }
        }
      }
    }
LABEL_29:
    KeySecurity = 8;
    goto LABEL_6;
  }
  KeySecurity = RegCreateKeyExInternalW(a2, v5, 0LL, v7);
  if ( !KeySecurity )
    goto LABEL_24;
LABEL_52:
  if ( KeyHandle )
    RegCloseKey((HKEY)KeyHandle);
  if ( hKey )
    RegCloseKey(hKey);
LABEL_7:
  if ( v8 )
LABEL_8:
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
LABEL_9:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( v9 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
  if ( lpData )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpData);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( v5 )
  {
    if ( !KeySecurity )
    {
      *v44 = KeyHandle;
      *v45 = hKey;
    }
  }
  return KeySecurity;
}
