/*
 * XREFs of WerpUnregisterMemoryBlock @ 0x18008AE8C
 * Callers:
 *     WerpRegisterMemoryBlockInternal @ 0x18008A5D4 (WerpRegisterMemoryBlockInternal.c)
 *     WerUnregisterMemoryBlock @ 0x1801079D0 (WerUnregisterMemoryBlock.c)
 *     WerUnregisterExcludedMemoryBlock @ 0x18012C7C0 (WerUnregisterExcludedMemoryBlock.c)
 * Callees:
 *     _DeleteElement @ 0x180089FA4 (_DeleteElement.c)
 *     WerpCheckOkToRegister @ 0x18008B030 (WerpCheckOkToRegister.c)
 *     WerpCurrentPeb @ 0x18008B11C (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18008B178 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18008B1DC (WerpValidatePebHeader.c)
 *     _FindMemBlockByAddress @ 0x18008B260 (_FindMemBlockByAddress.c)
 */

__int64 __fastcall WerpUnregisterMemoryBlock(__int64 a1, unsigned int a2)
{
  __int64 v4; // rdi
  __int64 v5; // rdi
  unsigned int MemBlockByAddress; // ebx
  const CHAR *v8; // r8
  int v9; // [rsp+20h] [rbp-28h]
  _QWORD *v10; // [rsp+60h] [rbp+18h] BYREF
  __int64 *v11; // [rsp+68h] [rbp+20h] BYREF

  v11 = 0LL;
  v10 = 0LL;
  if ( !a1 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2852);
    return 2147942487LL;
  }
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2858);
    return 2147947423LL;
  }
  v4 = WerpCurrentPeb();
  if ( !v4 )
  {
    v9 = 2866;
    v8 = "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n";
LABEL_15:
    DbgPrintEx(0x96u, 0, v8, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v9);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    v9 = 2872;
    v8 = "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n";
    goto LABEL_15;
  }
  v5 = *(_QWORD *)(v4 + 856);
  if ( v5 && (int)WerpValidatePebHeader(v5) >= 0 )
  {
    MemBlockByAddress = FindMemBlockByAddress(a1, &v11, &v10, a2);
    if ( !MemBlockByAddress )
      MemBlockByAddress = DeleteElement(v5, v11, v10);
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR PEB is not initialized\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2882);
    MemBlockByAddress = -2147023728;
  }
  RtlReleasePebLock();
  return MemBlockByAddress;
}
