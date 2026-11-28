/*
 * XREFs of RegOpenKeyExInternalW @ 0x18002FA90
 * Callers:
 *     sub_18000AF08 @ 0x18000AF08 (sub_18000AF08.c)
 *     sub_18001A25C @ 0x18001A25C (sub_18001A25C.c)
 *     sub_18001C324 @ 0x18001C324 (sub_18001C324.c)
 *     sub_18001CC14 @ 0x18001CC14 (sub_18001CC14.c)
 *     sub_1800210AC @ 0x1800210AC (sub_1800210AC.c)
 *     sub_18002B174 @ 0x18002B174 (sub_18002B174.c)
 *     RegGetValueW @ 0x18002EE70 (RegGetValueW.c)
 *     RegOpenKeyExW @ 0x18002FA60 (RegOpenKeyExW.c)
 *     RegDeleteTreeW @ 0x18005E140 (RegDeleteTreeW.c)
 *     RegDeleteKeyValueW @ 0x18005EF20 (RegDeleteKeyValueW.c)
 *     sub_18005EF80 @ 0x18005EF80 (sub_18005EF80.c)
 *     GetPackageVolumeSisPath @ 0x180061AD0 (GetPackageVolumeSisPath.c)
 *     sub_18006CDE0 @ 0x18006CDE0 (sub_18006CDE0.c)
 *     sub_18006FA34 @ 0x18006FA34 (sub_18006FA34.c)
 *     sub_180077A04 @ 0x180077A04 (sub_180077A04.c)
 *     sub_1800870D4 @ 0x1800870D4 (sub_1800870D4.c)
 *     GetDynamicTimeZoneInformationEffectiveYears @ 0x180087390 (GetDynamicTimeZoneInformationEffectiveYears.c)
 *     IsInternetESCEnabled @ 0x18008A750 (IsInternetESCEnabled.c)
 *     sub_18008B52C @ 0x18008B52C (sub_18008B52C.c)
 *     sub_1800A7558 @ 0x1800A7558 (sub_1800A7558.c)
 *     sub_1800A7620 @ 0x1800A7620 (sub_1800A7620.c)
 *     sub_1800A76D4 @ 0x1800A76D4 (sub_1800A76D4.c)
 *     IncrementPackageStatusVersion_0 @ 0x1800A9A2C (IncrementPackageStatusVersion_0.c)
 *     RegCopyTreeW @ 0x1800AC870 (RegCopyTreeW.c)
 *     sub_1800ACAE8 @ 0x1800ACAE8 (sub_1800ACAE8.c)
 *     sub_1800FD97A @ 0x1800FD97A (sub_1800FD97A.c)
 *     sub_1801344F8 @ 0x1801344F8 (sub_1801344F8.c)
 *     sub_18015EB78 @ 0x18015EB78 (sub_18015EB78.c)
 *     sub_18016F518 @ 0x18016F518 (sub_18016F518.c)
 * Callees:
 *     MapPredefinedHandleInternal @ 0x180030090 (MapPredefinedHandleInternal.c)
 *     sub_180030940 @ 0x180030940 (sub_180030940.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     sub_18005DA48 @ 0x18005DA48 (sub_18005DA48.c)
 *     sub_180076BB4 @ 0x180076BB4 (sub_180076BB4.c)
 *     RegKrnGetClassesEnumTableAddressInternal @ 0x18007C890 (RegKrnGetClassesEnumTableAddressInternal.c)
 *     sub_1800B2770 @ 0x1800B2770 (sub_1800B2770.c)
 */

LSTATUS __fastcall RegOpenKeyExInternalW(
        HKEY hKey,
        PCWSTR SourceString,
        unsigned int a3,
        unsigned int a4,
        _QWORD *a5,
        __int64 a6)
{
  const WCHAR *v7; // rbx
  HKEY *v9; // r15
  HANDLE v10; // rcx
  __int64 v11; // rsi
  _QWORD *v12; // r12
  ULONG v13; // r14d
  int inited; // eax
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // rbx
  LSTATUS result; // eax
  _QWORD *v20; // rax
  __int64 v21; // rcx
  int v22; // eax
  __int64 ClassesEnumTableAddressInternal; // rax
  __int64 v24; // rcx
  unsigned __int64 v25; // rbx
  bool v26; // al
  __int64 v27; // r9
  __int16 v28; // [rsp+30h] [rbp-58h] BYREF
  int v29; // [rsp+34h] [rbp-54h]
  HANDLE Handle; // [rsp+38h] [rbp-50h] BYREF
  __int64 v31; // [rsp+40h] [rbp-48h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-40h] BYREF
  HANDLE KeyHandle; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v34; // [rsp+A0h] [rbp+18h]

  v34 = a3;
  KeyHandle = hKey;
  v7 = SourceString;
  v9 = 0LL;
  v10 = 0LL;
  Handle = 0LL;
  v11 = 0LL;
  v31 = 0LL;
  if ( hKey == HKEY_PERFORMANCE_DATA || hKey == HKEY_PERFORMANCE_TEXT || hKey == HKEY_PERFORMANCE_NLSTEXT )
    return 6;
  v12 = a5;
  if ( !a5 )
    return 87;
  *a5 = 0LL;
  if ( !SourceString )
  {
    v28 = 0;
    v7 = (const WCHAR *)&v28;
  }
  if ( ((unsigned __int64)(hKey + 0x20000000) & 0xFFFFFFFFFFFFFFF8uLL) != 0 || (a4 & 0x300) != 0 || v7 && *v7 )
  {
    if ( !v7 )
    {
      v13 = 1010;
      v29 = 1010;
      goto LABEL_14;
    }
    v13 = MapPredefinedHandleInternal(hKey, &KeyHandle, &Handle, &v31);
    v29 = v13;
    if ( !v13 )
    {
      inited = RtlInitUnicodeStringEx(&DestinationString, v7);
      if ( inited < 0 )
      {
        v13 = RtlNtStatusToDosError(inited);
        v29 = v13;
      }
      else
      {
        DestinationString.Length += 2;
        v17 = (unsigned __int64)KeyHandle;
        if ( ((unsigned __int8)KeyHandle & 1) != 0 )
        {
          if ( (unsigned __int8)sub_1800B2770(v16, v15) )
          {
            LODWORD(KeyHandle) = 0;
            v25 = v17 & 0xFFFFFFFFFFFFFFFEuLL;
            v26 = (unsigned __int8)sub_1800B2770(v24, SourceString)
               && !(unsigned int)BaseRegGetVersion(v25, &KeyHandle)
               && (_DWORD)KeyHandle == 6;
            v27 = a4 & 0xFFFFFCFF;
            if ( v26 )
              v27 = a4;
            v13 = BaseRegOpenKey(v25, &DestinationString, v34, v27, v12);
            v29 = v13;
            if ( !v13 )
              *v12 |= 1uLL;
          }
        }
        else
        {
          v13 = sub_180030940(KeyHandle, &DestinationString, (__int64)v12, a6);
          v29 = v13;
        }
      }
    }
  }
  else
  {
    if ( hKey == HKEY_CLASSES_ROOT )
    {
LABEL_25:
      *v12 = hKey;
      v13 = 0;
      v29 = 0;
      goto LABEL_14;
    }
    result = RegCloseKey(hKey);
    if ( result )
      return result;
    v13 = MapPredefinedHandleInternal(hKey, 0LL, &Handle, &v31);
    v29 = v13;
    if ( !v13 )
    {
      v10 = Handle;
      v11 = v31;
      goto LABEL_25;
    }
  }
  v11 = v31;
  v10 = Handle;
LABEL_14:
  KeyHandle = v10;
  if ( v10 )
  {
    if ( v10 == (HANDLE)-2147483644LL || v10 == (HANDLE)-2147483568LL || v10 == (HANDLE)-2147483552LL )
    {
      if ( (unsigned __int8)sub_1800B2770(v10, SourceString) )
        PerfRegCloseKey(&KeyHandle);
    }
    else
    {
      if ( ((unsigned __int8)v10 & 2) != 0 )
      {
        ClassesEnumTableAddressInternal = RegKrnGetClassesEnumTableAddressInternal();
        sub_18005DA48(ClassesEnumTableAddressInternal, KeyHandle, 2LL);
        v10 = KeyHandle;
      }
      v22 = NtClose(v10);
      if ( v22 < 0 )
        RtlNtStatusToDosError(v22);
      else
        KeyHandle = 0LL;
    }
  }
  if ( v11 )
  {
    RtlAcquireSRWLockExclusive(&stru_180383C50);
    if ( (*(_DWORD *)(v11 + 8))-- == 1 )
    {
      v20 = *(_QWORD **)(v11 + 16);
      v21 = v20[1];
      if ( v11 != v21 || *(_QWORD *)v11 != *v20 )
      {
        v9 = (HKEY *)v11;
        *(_QWORD *)(*(_QWORD *)(v11 + 16) + 8LL) = sub_180076BB4(v21, v11);
      }
    }
    RtlReleaseSRWLockExclusive(&stru_180383C50);
    if ( v9 )
    {
      RegCloseKey(*v9);
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, v9);
      return v29;
    }
  }
  return v13;
}
