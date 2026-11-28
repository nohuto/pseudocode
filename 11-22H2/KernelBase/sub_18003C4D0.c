/*
 * XREFs of sub_18003C4D0 @ 0x18003C4D0
 * Callers:
 *     WerUnregisterFile_0 @ 0x18003C3EC (WerUnregisterFile_0.c)
 * Callees:
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 */

__int64 __fastcall sub_18003C4D0(wchar_t *String2, const wchar_t **a2, const wchar_t **a3)
{
  unsigned int v6; // ebx
  __int64 v7; // rax
  __int64 v8; // rdi
  const wchar_t *v9; // rdi
  const wchar_t *v10; // rsi

  v6 = -2147023728;
  if ( a2 )
  {
    v7 = sub_18003CB30();
    v8 = *(_QWORD *)(v7 + 856);
    if ( v8 && (int)sub_18003CBE4(*(_QWORD *)(v7 + 856)) >= 0 )
    {
      v9 = *(const wchar_t **)(v8 + 2280);
      v10 = 0LL;
      while ( 1 )
      {
        if ( !v9 )
          return (unsigned int)-2147023728;
        if ( (v9[4] & 0xC000) == 0x4000 && !wcsnicmp(v9 + 9, String2, 0x104uLL) )
          break;
        v10 = v9;
        v9 = *(const wchar_t **)v9;
      }
      if ( a3 )
        *a3 = v10;
      *a2 = v9;
      return 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1347);
    }
    return v6;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1335);
    return 2147942487LL;
  }
}
