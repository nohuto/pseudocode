/*
 * XREFs of sub_1800046D0 @ 0x1800046D0
 * Callers:
 *     WerUnregisterCustomMetadata_0 @ 0x1800651F8 (WerUnregisterCustomMetadata_0.c)
 * Callees:
 *     sub_18003C9D4 @ 0x18003C9D4 (sub_18003C9D4.c)
 *     sub_18007932C @ 0x18007932C (sub_18007932C.c)
 */

__int64 __fastcall sub_1800046D0(__int64 a1, __int64 *a2, _QWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax
  __int64 v6; // rax

  v3 = 0;
  if ( a1 && a2 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2312));
    _InterlockedDecrement((volatile signed __int32 *)(a1 + 2316));
    v5 = *a2;
    if ( a3 )
      *a3 = v5;
    else
      *(_QWORD *)(a1 + 2288) = v5;
    v6 = sub_18003C9D4();
    if ( v6 )
    {
      if ( !(unsigned __int8)sub_18007932C(v6, a2) )
      {
        v3 = -2147467259;
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpHeapFree failed with 0x%x\n", 1520, -2147467259);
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
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1496);
    return 2147942487LL;
  }
}
