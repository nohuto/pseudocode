/*
 * XREFs of BaseRegTranslateToMachineClassKey @ 0x18005DED8
 * Callers:
 *     BaseRegGetBestAncestor @ 0x18005DD84 (BaseRegGetBestAncestor.c)
 *     BaseRegOpenClassKeyRoot @ 0x18017CD1C (BaseRegOpenClassKeyRoot.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall BaseRegTranslateToMachineClassKey(__int64 a1, _UNICODE_STRING *a2, _WORD *a3)
{
  __int64 v6; // r10
  _WORD *v7; // rbx
  __int16 v8; // r9
  UNICODE_STRING Source; // [rsp+20h] [rbp-28h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+30h] [rbp-18h] BYREF

  RtlInitUnicodeStringEx(&DestinationString, L"\\Registry\\Machine\\Software\\Classes");
  v6 = *(unsigned __int16 *)(a1 + 4);
  v7 = *(_WORD **)(a1 + 16);
  v8 = v7[v6 + 2];
  Source.Buffer = &v7[(unsigned int)v6 - (unsigned __int64)(v8 != 0) + 2];
  Source.Length = *v7 + 2 * ((v8 != 0) - (_WORD)v6);
  RtlCopyUnicodeString(a2, &DestinationString);
  *a3 = 68;
  return RtlAppendUnicodeStringToString(a2, &Source);
}
