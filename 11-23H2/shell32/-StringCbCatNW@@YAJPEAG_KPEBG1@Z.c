/*
 * XREFs of ?StringCbCatNW@@YAJPEAG_KPEBG1@Z @ 0x180689DFC
 * Callers:
 *     SHTranslateSIDToName @ 0x18068A3B8 (SHTranslateSIDToName.c)
 * Callees:
 *     StringCopyWorkerW_0 @ 0x1800CBAD0 (StringCopyWorkerW_0.c)
 *     StringValidateDestAndLengthW @ 0x180689E74 (StringValidateDestAndLengthW.c)
 */

int __fastcall StringCbCatNW(unsigned __int16 *a1, unsigned __int64 a2, const unsigned __int16 *a3, size_t a4)
{
  unsigned __int64 v5; // rbx
  int result; // eax
  size_t *v8; // r8
  unsigned __int64 v9; // r11
  size_t cchToCopy; // r11
  size_t pcchDestLength; // [rsp+48h] [rbp+10h] BYREF

  v5 = a2 >> 1;
  result = StringValidateDestAndLengthW(a1, a2 >> 1, &pcchDestLength, a4);
  if ( result >= 0 )
  {
    cchToCopy = v9 >> 1;
    if ( cchToCopy <= 0x7FFFFFFE )
      return StringCopyWorkerW_0(&a1[pcchDestLength], v5 - pcchDestLength, v8, a3, cchToCopy);
    else
      return -2147024809;
  }
  return result;
}
