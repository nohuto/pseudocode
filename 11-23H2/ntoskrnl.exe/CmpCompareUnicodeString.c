/*
 * XREFs of CmpCompareUnicodeString
 * Callers:
 *     CmpCheckValueList
 *     CmpCompareKeysByName
 *     CmpCreateKeyControlBlock
 *     CmpFindKcbInHashEntryByName
 *     CmpGetMappingHiveForString
 *     CmpGetSymbolicLinkTarget
 *     CmpPerformCompleteKcbCacheLookup
 * Callees:
 *     NLS_UPCASE
 *     PsGetCurrentServerSiloGlobals
 */

__int64 __fastcall CmpCompareUnicodeString(UNICODE_STRING *a1, UNICODE_STRING *a2, char a3)
{
  wchar_t *Buffer; // rdi
  wchar_t *v5; // rsi
  unsigned __int16 v6; // bx
  unsigned __int16 v7; // r9
  unsigned __int16 v8; // r10
  unsigned __int16 v9; // r11
  _QWORD *CurrentServerSiloGlobals; // rax
  unsigned __int16 v12; // r10
  _QWORD *v13; // rax
  unsigned __int16 v14; // r11

  Buffer = a1->Buffer;
  v5 = a2->Buffer;
  v6 = a2->Length >> 1;
  v7 = a1->Length >> 1;
  if ( v7 )
  {
    while ( v6 )
    {
      v8 = *Buffer++;
      v9 = *v5++;
      if ( v8 != v9 )
      {
        if ( (a3 & 1) == 0 && v8 >= 0x61u )
        {
          if ( v8 > 0x7Au )
          {
            CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
            v8 = NLS_UPCASE(CurrentServerSiloGlobals[154], v12);
          }
          else
          {
            v8 -= 32;
          }
        }
        if ( (a3 & 2) == 0 && v9 >= 0x61u )
        {
          if ( v9 <= 0x7Au )
          {
            v9 -= 32;
          }
          else
          {
            v13 = PsGetCurrentServerSiloGlobals();
            v9 = NLS_UPCASE(v13[154], v14);
          }
        }
        if ( v8 != v9 )
        {
          return v8 - (unsigned int)v9;
        }
      }
      --v6;
      if ( !--v7 )
      {
        return v7 - (unsigned int)v6;
      }
    }
  }
  return v7 - (unsigned int)v6;
}
