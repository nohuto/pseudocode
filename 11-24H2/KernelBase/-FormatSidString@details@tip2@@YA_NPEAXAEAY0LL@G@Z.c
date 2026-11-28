/*
 * XREFs of ?FormatSidString@details@tip2@@YA_NPEAXAEAY0LL@G@Z @ 0x1801780CC
 * Callers:
 *     ?_capture_user_sid@TipProcessIdentityProvider@details@tip2@@CAXPEAXAEAUTipProcessIdentity@23@@Z @ 0x18017713C (-_capture_user_sid@TipProcessIdentityProvider@details@tip2@@CAXPEAXAEAUTipProcessIdentity@23@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall tip2::details::FormatSidString(PSID Sid, WCHAR *a2, unsigned __int16 (*a3)[187])
{
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  if ( Sid )
  {
    *(_QWORD *)&UnicodeString.Length = 24510464LL;
    UnicodeString.Buffer = a2;
    if ( RtlConvertSidToUnicodeString(&UnicodeString, Sid, 0) >= 0 )
      return 1;
  }
  *a2 = 0;
  return 0;
}
