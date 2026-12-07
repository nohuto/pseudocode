/*
 * XREFs of LdrpIsModuleUnderSystem32
 * Callers:
 *     LdrpCfgProcessLoadConfig
 * Callees:
 *     RtlCompareUnicodeString
 */

char __fastcall LdrpIsModuleUnderSystem32(__int64 a1)
{
  char v1; // bl
  UNICODE_STRING String1; // [rsp+20h] [rbp-18h] BYREF

  String1 = *(UNICODE_STRING *)(a1 + 72);
  String1.Length = LdrpSystem32.Length;
  if ( *(unsigned __int16 *)(a1 + 72) - (unsigned int)*(unsigned __int16 *)(a1 + 88) <= (unsigned int)LdrpSystem32.Length
                                                                                      + 2 )
  {
    return 0;
  }
  if ( *(_WORD *)(*(_QWORD *)(a1 + 80) + 2 * ((unsigned __int64)LdrpSystem32.Length >> 1)) != 92 )
  {
    return 0;
  }
  v1 = 1;
  if ( RtlCompareUnicodeString(&String1, &LdrpSystem32, 1u) )
  {
    return 0;
  }
  return v1;
}
