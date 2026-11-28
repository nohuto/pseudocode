/*
 * XREFs of sub_18003C5D8 @ 0x18003C5D8
 * Callers:
 *     sub_18003C27C @ 0x18003C27C (sub_18003C27C.c)
 *     WerUnregisterMemoryBlock @ 0x180089D40 (WerUnregisterMemoryBlock.c)
 *     WerUnregisterExcludedMemoryBlock @ 0x18012BE90 (WerUnregisterExcludedMemoryBlock.c)
 * Callees:
 *     sub_18003C6C0 @ 0x18003C6C0 (sub_18003C6C0.c)
 *     sub_18003CA90 @ 0x18003CA90 (sub_18003CA90.c)
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CB80 @ 0x18003CB80 (sub_18003CB80.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 *     sub_1800792B8 @ 0x1800792B8 (sub_1800792B8.c)
 */

__int64 __fastcall sub_18003C5D8(__int64 a1, unsigned int a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  v8 = 0LL;
  v4 = -2147023728;
  if ( !a1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 2852);
    return 2147942487LL;
  }
  if ( !(unsigned int)sub_18003CA90(a1) )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2858);
    return 2147947423LL;
  }
  v5 = sub_18003CB30();
  if ( !v5 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 2866LL);
    return 2147500037LL;
  }
  if ( (int)sub_18003CB80() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 2872LL);
    return 2147500037LL;
  }
  v6 = *(_QWORD *)(v5 + 856);
  if ( v6 && (int)sub_18003CBE4(v6) >= 0 )
  {
    v4 = sub_18003C6C0(a1, &v9, &v8, a2);
    if ( !v4 )
      v4 = sub_1800792B8(v6, v9, v8);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 2882);
  }
  RtlReleasePebLock();
  return v4;
}
