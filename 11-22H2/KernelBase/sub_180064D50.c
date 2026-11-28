/*
 * XREFs of sub_180064D50 @ 0x180064D50
 * Callers:
 *     sub_18003C88C @ 0x18003C88C (sub_18003C88C.c)
 *     sub_1800649E4 @ 0x1800649E4 (sub_1800649E4.c)
 *     WerRegisterCustomMetadata_0 @ 0x180064B1C (WerRegisterCustomMetadata_0.c)
 *     sub_1801701DC @ 0x1801701DC (sub_1801701DC.c)
 *     GetApplicationRestartSettings_0 @ 0x1801709A0 (GetApplicationRestartSettings_0.c)
 *     WerRegisterAppLocalDump_0 @ 0x1801715E8 (WerRegisterAppLocalDump_0.c)
 * Callees:
 *     sub_180064FF8 @ 0x180064FF8 (sub_180064FF8.c)
 */

__int64 __fastcall sub_180064D50(_WORD *a1, __int64 a2, __int64 a3)
{
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) <= 0x7FFFFFFE )
    return sub_180064FF8(a1, a2, a3, a3);
  result = 2147942487LL;
  if ( a2 )
    *a1 = 0;
  return result;
}
