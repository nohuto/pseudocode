/*
 * XREFs of GetSystemDirectoryA @ 0x1800ACF30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800EBF10 (_guard_xfg_dispatch_icall_nop.c)
 */

UINT __stdcall GetSystemDirectoryA(LPSTR lpBuffer, UINT uSize)
{
  unsigned __int16 v2; // bx
  UINT result; // eax
  _WORD v5[4]; // [rsp+20h] [rbp-18h] BYREF
  LPSTR v6; // [rsp+28h] [rbp-10h]
  ULONG BytesInMultiByteString; // [rsp+50h] [rbp+18h] BYREF

  v2 = uSize;
  if ( RtlUnicodeToMultiByteSize(&BytesInMultiByteString, *((PWCH *)&xmmword_180376ED8 + 1), WORD1(xmmword_180376ED8)) < 0 )
    return 0;
  result = BytesInMultiByteString;
  if ( v2 < (unsigned __int16)BytesInMultiByteString )
    return result;
  v5[1] = v2;
  v6 = lpBuffer;
  if ( (int)((__int64 (__fastcall *)(_WORD *, __int128 *, _QWORD))pfnUnicodeStringToEightBitString)(
              v5,
              &xmmword_180376ED8,
              0LL) < 0 )
    return 0;
  return v5[0];
}
