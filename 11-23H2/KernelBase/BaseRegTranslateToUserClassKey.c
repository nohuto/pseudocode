/*
 * XREFs of BaseRegTranslateToUserClassKey @ 0x180004CB8
 * Callers:
 *     BaseRegGetBestAncestor @ 0x18005DD84 (BaseRegGetBestAncestor.c)
 *     BaseRegMapClassOnAccessDenied @ 0x18017C8C8 (BaseRegMapClassOnAccessDenied.c)
 *     BaseRegOpenClassKeyRoot @ 0x18017CD1C (BaseRegOpenClassKeyRoot.c)
 * Callees:
 *     <none>
 */

int __fastcall BaseRegTranslateToUserClassKey(__int64 a1, _UNICODE_STRING *a2, USHORT *a3)
{
  __int64 v3; // r11
  _WORD *v5; // rdx
  _BOOL8 v7; // r9
  bool v8; // zf
  int result; // eax
  _UNICODE_STRING KeyPath; // [rsp+20h] [rbp-38h] BYREF
  UNICODE_STRING Source; // [rsp+30h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-18h] BYREF

  v3 = *(unsigned __int16 *)(a1 + 4);
  v5 = *(_WORD **)(a1 + 16);
  v7 = v5[v3 + 2] != 0;
  Source.Buffer = &v5[v3 - v7 + 2];
  v8 = (*(_BYTE *)a1 & 1) == 0;
  Source.Length = *v5 + 2 * (v7 - v3);
  if ( v8 )
  {
    result = RtlFormatCurrentUserKeyPath(&KeyPath);
    if ( result < 0 )
      return result;
    RtlCopyUnicodeString(a2, &KeyPath);
    RtlFreeUnicodeString(&KeyPath);
  }
  else
  {
    KeyPath.Buffer = v5 + 16;
    KeyPath.Length = *(_WORD *)(a1 + 6) - 44;
    RtlInitUnicodeStringEx(&DestinationString, L"\\Registry\\User");
    RtlCopyUnicodeString(a2, &DestinationString);
    result = RtlAppendUnicodeStringToString(a2, &KeyPath);
    if ( result < 0 )
      return result;
  }
  result = RtlAppendUnicodeToString(a2, L"_Classes");
  if ( result >= 0 )
  {
    *a3 = a2->Length;
    return RtlAppendUnicodeStringToString(a2, &Source);
  }
  return result;
}
