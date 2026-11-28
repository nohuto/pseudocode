/*
 * XREFs of sub_180170020 @ 0x180170020
 * Callers:
 *     WerUnregisterAdditionalProcess_0 @ 0x1801719C0 (WerUnregisterAdditionalProcess_0.c)
 * Callees:
 *     sub_18003C9D4 @ 0x18003C9D4 (sub_18003C9D4.c)
 *     sub_18007932C @ 0x18007932C (sub_18007932C.c)
 */

__int64 __fastcall sub_180170020(__int64 a1, __int64 *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  _QWORD *v6; // rax

  v3 = 0;
  if ( a1 && a2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2312));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2320));
    v5 = *a2;
    if ( a3 )
      *a3 = v5;
    else
      *(_QWORD *)(a1 + 2304) = v5;
    v6 = (_QWORD *)sub_18003C9D4();
    if ( v6 )
    {
      if ( !sub_18007932C(v6, (__int64)a2) )
      {
        v3 = -2147467259;
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpHeapFree failed with 0x%x\n", 1449, -2147467259);
      }
    }
    else
    {
      return (unsigned int)-2147467259;
    }
    return v3;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1425);
    return 2147942487LL;
  }
}
