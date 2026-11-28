/*
 * XREFs of WerpUnregisterMemoryBlock @ 0x18003C5D8
 * Callers:
 *     WerpRegisterMemoryBlockInternal @ 0x18003C27C (WerpRegisterMemoryBlockInternal.c)
 *     WerUnregisterMemoryBlock @ 0x180089C30 (WerUnregisterMemoryBlock.c)
 *     WerUnregisterExcludedMemoryBlock @ 0x180124780 (WerUnregisterExcludedMemoryBlock.c)
 * Callees:
 *     _FindMemBlockByAddress @ 0x18003C6C0 (_FindMemBlockByAddress.c)
 *     WerpCheckOkToRegister @ 0x18003CA90 (WerpCheckOkToRegister.c)
 *     WerpCurrentPeb @ 0x18003CB30 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18003CB80 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18003CBE4 (WerpValidatePebHeader.c)
 *     _DeleteElement_0 @ 0x1800791A8 (_DeleteElement_0.c)
 */

__int64 __fastcall WerpUnregisterMemoryBlock(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // r14d
  unsigned int MemBlockByAddress; // ebx
  __int64 v6; // rdi
  __int64 v7; // rdi
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  v3 = a2;
  v10 = 0LL;
  v9 = 0LL;
  MemBlockByAddress = -2147023728;
  if ( !a1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 2852);
    return 2147942487LL;
  }
  if ( !(unsigned int)WerpCheckOkToRegister(a1, a2, a3) )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 2858);
    return 2147947423LL;
  }
  v6 = WerpCurrentPeb();
  if ( !v6 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 2866LL);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 2872LL);
    return 2147500037LL;
  }
  v7 = *(_QWORD *)(v6 + 856);
  if ( v7 && (int)WerpValidatePebHeader(v7) >= 0 )
  {
    MemBlockByAddress = FindMemBlockByAddress(a1, &v10, &v9, v3);
    if ( !MemBlockByAddress )
      MemBlockByAddress = DeleteElement_0(v7, v10, v9);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 2882);
  }
  RtlReleasePebLock();
  return MemBlockByAddress;
}
