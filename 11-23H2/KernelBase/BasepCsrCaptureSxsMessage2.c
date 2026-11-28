/*
 * XREFs of BasepCsrCaptureSxsMessage2 @ 0x1800F8038
 * Callers:
 *     CreateProcessInternalW @ 0x1800450D0 (CreateProcessInternalW.c)
 * Callees:
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall BasepCsrCaptureSxsMessage2(__int64 a1, PCSR_CAPTURE_BUFFER *a2)
{
  NTSTATUS result; // eax
  ULONG v4; // edx
  PUNICODE_STRING *v5; // r8
  _QWORD v6[4]; // [rsp+20h] [rbp-58h] BYREF
  PUNICODE_STRING MessageStrings[5]; // [rsp+40h] [rbp-38h] BYREF

  result = 0;
  *a2 = 0LL;
  if ( *(_DWORD *)a1 && (*(_BYTE *)a1 & 0x20) == 0 )
  {
    if ( (*(_BYTE *)a1 & 0x40) != 0 )
    {
      v6[0] = a1 + 16;
      v6[2] = a1 + 136;
      v4 = 4;
      v6[3] = a1 + 168;
      v5 = (PUNICODE_STRING *)v6;
      v6[1] = a1 + 32;
    }
    else
    {
      MessageStrings[0] = (PUNICODE_STRING)(a1 + 16);
      MessageStrings[1] = (PUNICODE_STRING)(a1 + 72);
      MessageStrings[3] = (PUNICODE_STRING)(a1 + 136);
      v4 = 5;
      MessageStrings[4] = (PUNICODE_STRING)(a1 + 168);
      v5 = MessageStrings;
      MessageStrings[2] = (PUNICODE_STRING)(a1 + 120);
    }
    return CsrCaptureMessageMultiUnicodeStringsInPlace(a2, v4, v5);
  }
  return result;
}
