/*
 * XREFs of GetCPFileNameFromRegistry @ 0x18005CDB0
 * Callers:
 *     CompareStringA @ 0x1800148F0 (CompareStringA.c)
 *     IsValidCodePage @ 0x18005CF20 (IsValidCodePage.c)
 *     NlsGetCodePageFromLocale @ 0x18005EDB0 (NlsGetCodePageFromLocale.c)
 * Callees:
 *     NlsConvertIntegerToString @ 0x1800565B0 (NlsConvertIntegerToString.c)
 *     StringCchCopyW @ 0x18005D160 (StringCchCopyW.c)
 *     OpenCodePageKey @ 0x1800C6250 (OpenCodePageKey.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

_BOOL8 __fastcall GetCPFileNameFromRegistry(ULONG a1, wchar_t *a2, unsigned int a3)
{
  size_t v3; // rsi
  HANDLE v5; // rbx
  NTSTATUS v6; // eax
  NTSTATUS v8; // r8d
  const wchar_t *v9; // r8
  ULONG ResultLength; // [rsp+30h] [rbp-D0h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE KeyValueInformation[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v13; // [rsp+54h] [rbp-ACh]
  unsigned int v14; // [rsp+58h] [rbp-A8h]
  __int64 v15; // [rsp+5Ch] [rbp-A4h]
  WCHAR SourceString[64]; // [rsp+270h] [rbp+170h] BYREF

  v3 = a3;
  if ( NlsConvertIntegerToString(a1, 0xAu, 0, (char *)SourceString, 0x40u) < 0 )
    return 0LL;
  if ( !(unsigned int)OpenCodePageKey() )
    return 0LL;
  v5 = hCodePageKey;
  ResultLength = 0;
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, SourceString);
  memset_0(KeyValueInformation, 0, 0x214uLL);
  v6 = NtQueryValueKey(v5, &DestinationString, KeyValueFullInformation, KeyValueInformation, 0x214u, &ResultLength);
  if ( v13 != 1 )
    return 0LL;
  v8 = v6;
  if ( v6 >= 0
    && ((v15 & 1) != 0
     || (unsigned int)v15 < 2
     || *(_WORD *)&KeyValueInformation[2 * ((unsigned __int64)(unsigned int)v15 >> 1) - 2 + v14]) )
  {
    return 0LL;
  }
  if ( v6 >= 0 )
    v8 = 0;
  if ( v8 )
    return 0LL;
  v9 = (const wchar_t *)&KeyValueInformation[v14];
  return *v9 && (!a2 || !(_DWORD)v3 || StringCchCopyW(a2, v3, v9) >= 0);
}
