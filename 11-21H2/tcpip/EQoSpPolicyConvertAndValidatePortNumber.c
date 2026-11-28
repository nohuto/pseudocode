/*
 * XREFs of EQoSpPolicyConvertAndValidatePortNumber @ 0x1C0243AE0
 * Callers:
 *     EQoSpPolicyParsePort @ 0x1C0244648 (EQoSpPolicyParsePort.c)
 * Callees:
 *     <none>
 */

char __fastcall EQoSpPolicyConvertAndValidatePortNumber(WCHAR *a1, int a2, _WORD *a3)
{
  UNICODE_STRING String; // [rsp+20h] [rbp-18h] BYREF
  ULONG Value; // [rsp+48h] [rbp+10h] BYREF

  *(_DWORD *)(&String.MaximumLength + 1) = 0;
  Value = 0;
  if ( (unsigned int)(a2 - 4) > 8 )
    return 0;
  String.MaximumLength = a2;
  String.Buffer = a1;
  String.Length = a2 - 2;
  RtlUnicodeStringToInteger(&String, 0xAu, &Value);
  if ( Value - 1 > 0xFFFE )
    return 0;
  *a3 = Value;
  return 1;
}
