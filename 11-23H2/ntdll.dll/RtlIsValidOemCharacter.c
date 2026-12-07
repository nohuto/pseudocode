/*
 * XREFs of RtlIsValidOemCharacter
 * Callers:
 *     GetNextWchar
 * Callees:
 *     NLS_UPCASE
 *     RtlpIsUtf8Process
 */

char __fastcall RtlIsValidOemCharacter(__int64 a1, __int64 a2, int a3)
{
  char IsUtf8Process; // al
  _WORD *v4; // rcx
  unsigned __int16 *v5; // r10
  __int16 v6; // ax
  _WORD *v7; // r10
  _WORD *WideCharTable; // rbx
  __int64 v9; // rdx
  unsigned __int16 *v10; // r10
  unsigned __int16 v11; // r11
  __int16 v12; // ax
  unsigned __int64 v13; // rax
  unsigned __int16 v14; // ax
  signed __int32 v16[10]; // [rsp+0h] [rbp-28h] BYREF

  IsUtf8Process = RtlpIsUtf8Process(a1, a2, a3);
  _InterlockedOr(v16, 0);
  if ( IsUtf8Process != 1 )
  {
    WideCharTable = CodePageTable.WideCharTable;
    v9 = *v5;
    if ( CodePageTable.DBCSCodePage )
    {
      v13 = (unsigned __int64)*((unsigned __int16 *)CodePageTable.WideCharTable + v9) >> 8;
      if ( *(_WORD *)(qword_1801847F8 + 2 * v13) )
      {
        v14 = NLS_UPCASE(
                qword_180184808,
                CodePageTable.DBCSOffsets[*(unsigned __int16 *)(qword_1801847F8 + 2 * v13)
                                        + (unsigned __int64)*((unsigned __int8 *)CodePageTable.WideCharTable + 2 * v9)]);
      }
      else
      {
        v14 = NLS_UPCASE(
                qword_180184808,
                CodePageTable.MultiByteTable[*((unsigned __int8 *)CodePageTable.WideCharTable + 2 * v9)]);
      }
      v11 = v14;
      v12 = WideCharTable[v14];
    }
    else
    {
      v11 = NLS_UPCASE(
              qword_180184808,
              CodePageTable.MultiByteTable[*((unsigned __int8 *)CodePageTable.WideCharTable + v9)]);
      v12 = *((char *)WideCharTable + v11);
    }
    if ( v12 != CodePageTable.DefaultChar )
    {
      *v10 = v11;
      return 1;
    }
    return 0;
  }
  if ( *v4 > 0x7Fu )
  {
    return 0;
  }
  v6 = NLS_UPCASE(qword_180184808, (unsigned __int16)*v4);
  *v7 = v6;
  return 1;
}
