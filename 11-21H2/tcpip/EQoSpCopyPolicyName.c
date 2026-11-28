/*
 * XREFs of EQoSpCopyPolicyName @ 0x1C02434A4
 * Callers:
 *     EQoSpPolicyAddPacketPolicyToScratchTable @ 0x1C02434E8 (EQoSpPolicyAddPacketPolicyToScratchTable.c)
 *     EQoSpPolicyAddUrlPolicyToScratchTable @ 0x1C0243904 (EQoSpPolicyAddUrlPolicyToScratchTable.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall EQoSpCopyPolicyName(WCHAR *a1, USHORT a2, _UNICODE_STRING *a3)
{
  UNICODE_STRING SourceString; // [rsp+20h] [rbp-18h] BYREF

  *(_DWORD *)(&SourceString.MaximumLength + 1) = 0;
  SourceString.Buffer = a1;
  SourceString.Length = a2;
  SourceString.MaximumLength = a2;
  return RtlDowncaseUnicodeString(a3, &SourceString, 0);
}
