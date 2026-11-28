/*
 * XREFs of sub_18003C6C0 @ 0x18003C6C0
 * Callers:
 *     sub_18003C5D8 @ 0x18003C5D8 (sub_18003C5D8.c)
 * Callees:
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 */

__int64 __fastcall sub_18003C6C0(__int64 a1, _QWORD *a2, _QWORD *a3, int a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rax
  __int64 v10; // rdi
  __int64 *v11; // rax
  __int64 *v12; // rdx
  __int16 v13; // cx

  v8 = -2147467259;
  if ( a2 )
  {
    v9 = sub_18003CB30();
    v10 = *(_QWORD *)(v9 + 856);
    if ( v10 && (int)sub_18003CBE4(*(_QWORD *)(v9 + 856)) >= 0 )
    {
      v11 = *(__int64 **)(v10 + 2280);
      v12 = 0LL;
      while ( 1 )
      {
        if ( !v11 )
          return (unsigned int)-2147023728;
        if ( ((v13 = *((_WORD *)v11 + 4) >> 14) == 0 && !a4 || v13 == 2 && a4) && v11[2] == a1 )
          break;
        v12 = v11;
        v11 = (__int64 *)*v11;
      }
      if ( a3 )
        *a3 = v12;
      *a2 = v11;
      return 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1087);
    }
    return v8;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1075);
    return 2147942487LL;
  }
}
