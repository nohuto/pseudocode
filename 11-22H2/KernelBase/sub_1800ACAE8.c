/*
 * XREFs of sub_1800ACAE8 @ 0x1800ACAE8
 * Callers:
 *     RegCopyTreeW @ 0x1800AC870 (RegCopyTreeW.c)
 * Callees:
 *     RegGetKeySecurity @ 0x18000B730 (RegGetKeySecurity.c)
 *     RegSetKeySecurity @ 0x18000B9D0 (RegSetKeySecurity.c)
 *     RegSetValueExW @ 0x18002C370 (RegSetValueExW.c)
 *     RegCreateKeyExInternalW @ 0x18002C7E0 (RegCreateKeyExInternalW.c)
 *     RegEnumValueW @ 0x18002CE20 (RegEnumValueW.c)
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     RegOpenKeyExInternalW @ 0x18002FA90 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 */

LSTATUS __fastcall sub_1800ACAE8(HKEY a1, HKEY a2, const WCHAR *a3, HKEY *a4, HKEY *a5)
{
  const WCHAR *v5; // r14
  WCHAR *v7; // r13
  WCHAR *v8; // r12
  LSTATUS result; // eax
  int KeySecurity; // ebx
  int v11; // eax
  char v12; // al
  DWORD v13; // edi
  PVOID v14; // rax
  void *v15; // rdi
  DWORD v16; // eax
  struct _PEB *v17; // rcx
  PVOID ProcessHeap; // rcx
  DWORD v19; // ecx
  SIZE_T v20; // r8
  WCHAR *v21; // rax
  DWORD v22; // esi
  DWORD v23; // edi
  DWORD v24; // r14d
  DWORD v25; // r15d
  const WCHAR *v26; // rdx
  DWORD v27; // r9d
  DWORD v28; // eax
  WCHAR *Heap; // rax
  WCHAR *v30; // rax
  DWORD v31; // ecx
  int inited; // eax
  DWORD cbMaxValueNameLen; // [rsp+60h] [rbp-A0h] BYREF
  DWORD cchClass; // [rsp+64h] [rbp-9Ch] BYREF
  DWORD cbSecurityDescriptor; // [rsp+68h] [rbp-98h] BYREF
  DWORD v36; // [rsp+6Ch] [rbp-94h] BYREF
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  DWORD cbMaxValueLen; // [rsp+78h] [rbp-88h] BYREF
  DWORD cValues; // [rsp+7Ch] [rbp-84h] BYREF
  HKEY v40; // [rsp+80h] [rbp-80h] BYREF
  DWORD cbMaxClassLen; // [rsp+88h] [rbp-78h] BYREF
  LPBYTE lpData; // [rsp+90h] [rbp-70h]
  LPCWSTR lpValueName; // [rsp+98h] [rbp-68h]
  const WCHAR *v44; // [rsp+A0h] [rbp-60h]
  PVOID P; // [rsp+A8h] [rbp-58h]
  HKEY *v46; // [rsp+B0h] [rbp-50h]
  HKEY *v47; // [rsp+B8h] [rbp-48h]
  _UNICODE_STRING String2; // [rsp+C0h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D0h] [rbp-30h] BYREF
  char KeyInformation[4]; // [rsp+E0h] [rbp-20h] BYREF
  int v51; // [rsp+E4h] [rbp-1Ch]

  v44 = a3;
  v5 = a3;
  v46 = a4;
  v47 = a5;
  v7 = 0LL;
  P = 0LL;
  v8 = 0LL;
  lpData = 0LL;
  lpValueName = 0LL;
  hKey = 0LL;
  v40 = 0LL;
  if ( a3 )
  {
    *a4 = 0LL;
    *a5 = 0LL;
    result = RegOpenKeyExInternalW(a1, a3, 8u, 0x2000000u, &hKey, 0LL);
    if ( result )
      return result;
    a1 = hKey;
  }
  else
  {
    hKey = a1;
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
    goto LABEL_64;
  v11 = NtQueryKey(hKey, KeyFlagsInformation, KeyInformation, 0xCu, &cbMaxClassLen);
  if ( v11 < 0 )
  {
    KeySecurity = RtlNtStatusToDosError(v11);
    goto LABEL_64;
  }
  v12 = v51;
  if ( (v51 & 2) != 0 )
  {
    KeySecurity = 87;
    goto LABEL_64;
  }
  v13 = cchClass;
  if ( cchClass )
  {
    ++cchClass;
    Heap = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v13 + 1));
    v7 = Heap;
    if ( !Heap )
      goto LABEL_52;
    KeySecurity = RegQueryInfoKeyW(hKey, Heap, &cchClass, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( KeySecurity )
      goto LABEL_64;
    v13 = cchClass;
    v7[cchClass] = 0;
    v12 = v51;
  }
  if ( !v5 )
  {
    v40 = a2;
    KeySecurity = RegQueryInfoKeyW(a2, 0LL, &v36, 0LL, 0LL, 0LL, &cbMaxClassLen, 0LL, 0LL, 0LL, 0LL, 0LL);
    if ( KeySecurity )
      goto LABEL_28;
    v28 = v36;
    if ( v13 || v36 )
    {
      ++v36;
      v30 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, 2LL * (v28 + 1));
      v8 = v30;
      if ( !v30 )
      {
        KeySecurity = 8;
        goto LABEL_28;
      }
      KeySecurity = RegQueryInfoKeyW(v40, v30, &v36, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL);
      if ( KeySecurity )
      {
LABEL_61:
        RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v8);
        goto LABEL_28;
      }
      v31 = v36;
      v8[v36] = 0;
      if ( cchClass != v31 )
        goto LABEL_60;
      inited = RtlInitUnicodeStringEx(&DestinationString, v7);
      if ( inited < 0 || (inited = RtlInitUnicodeStringEx(&String2, v8), inited < 0) )
      {
        KeySecurity = RtlNtStatusToDosError(inited);
        goto LABEL_61;
      }
      if ( RtlCompareUnicodeString(&DestinationString, &String2, 1u) )
      {
LABEL_60:
        KeySecurity = 87;
        goto LABEL_61;
      }
    }
LABEL_10:
    if ( cbSecurityDescriptor )
    {
      v14 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, cbSecurityDescriptor);
      P = v14;
      v15 = v14;
      if ( !v14 )
        goto LABEL_52;
      KeySecurity = RegGetKeySecurity(hKey, 4u, v14, &cbSecurityDescriptor);
      if ( KeySecurity )
        goto LABEL_64;
      KeySecurity = RegSetKeySecurity(v40, 4u, v15);
      if ( KeySecurity )
        goto LABEL_64;
    }
    v16 = cbMaxValueLen;
    v17 = NtCurrentPeb();
    if ( !cbMaxValueLen )
      v16 = 2;
    ProcessHeap = v17->ProcessHeap;
    cbMaxValueLen = v16;
    lpData = (LPBYTE)RtlAllocateHeap(ProcessHeap, 0, v16);
    if ( lpData )
    {
      v19 = cbMaxValueNameLen + 2;
      cbMaxValueNameLen = v19;
      if ( v19 >= 2 && v19 + 1 >= v19 )
      {
        v20 = 2LL * (v19 + 1);
        if ( v20 > 2 )
        {
          v21 = (WCHAR *)RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, v20);
          lpValueName = v21;
          if ( v21 )
          {
            v22 = cValues;
            v23 = 0;
            if ( !cValues )
              goto LABEL_27;
            v24 = cbMaxValueLen;
            v25 = cbMaxValueNameLen;
            while ( 1 )
            {
              cbSecurityDescriptor = v25;
              cbMaxValueNameLen = v24;
              KeySecurity = RegEnumValueW(
                              hKey,
                              v23,
                              v21,
                              &cbSecurityDescriptor,
                              0LL,
                              &cValues,
                              lpData,
                              &cbMaxValueNameLen);
              if ( KeySecurity )
                break;
              v26 = lpValueName;
              v27 = cValues;
              lpValueName[cbSecurityDescriptor] = 0;
              KeySecurity = RegSetValueExW(v40, v26, 0, v27, lpData, cbMaxValueNameLen);
              if ( KeySecurity )
                break;
              if ( ++v23 >= v22 )
              {
                v5 = v44;
                goto LABEL_27;
              }
              v21 = (WCHAR *)lpValueName;
            }
            v5 = v44;
LABEL_64:
            if ( !v5 )
              goto LABEL_27;
            goto LABEL_65;
          }
        }
      }
    }
LABEL_52:
    KeySecurity = 8;
    goto LABEL_64;
  }
  KeySecurity = RegCreateKeyExInternalW((__int64)a2, v5, 0, v7, v12 & 1, 0x2000000u, 0LL, &v40, 0LL, 0LL);
  if ( !KeySecurity )
    goto LABEL_10;
LABEL_65:
  if ( hKey )
    RegCloseKey(hKey);
  if ( v40 )
    RegCloseKey(v40);
LABEL_27:
  if ( v8 )
    goto LABEL_61;
LABEL_28:
  if ( v7 )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v7);
  if ( P )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  if ( lpData )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, lpData);
  if ( lpValueName )
    RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, (PVOID)lpValueName);
  if ( v5 )
  {
    if ( !KeySecurity )
    {
      *v46 = hKey;
      *v47 = v40;
    }
  }
  return KeySecurity;
}
