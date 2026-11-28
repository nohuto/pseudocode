/*
 * XREFs of WerpAddGatherToPEB @ 0x18008A840
 * Callers:
 *     WerpRegisterMemoryBlockInternal @ 0x18008A5D4 (WerpRegisterMemoryBlockInternal.c)
 *     WerpRegisterFile @ 0x18008A9B0 (WerpRegisterFile.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18008B11C (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18008B178 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18008B1DC (WerpValidatePebHeader.c)
 */

__int64 __fastcall WerpAddGatherToPEB(_QWORD *a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // rdi

  v2 = 0;
  if ( !a1 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      926);
    return 2147942487LL;
  }
  v3 = WerpCurrentPeb();
  if ( !v3 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      934);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      942);
    return 2147500037LL;
  }
  v4 = *(_QWORD *)(v3 + 856);
  if ( v4 && (int)WerpValidatePebHeader(v4) >= 0 )
  {
    if ( *(_DWORD *)(v4 + 2312) >= 0x200u )
    {
      v2 = -2147024774;
    }
    else
    {
      *a1 = *(_QWORD *)(v4 + 2280);
      *(_QWORD *)(v4 + 2280) = a1;
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 2312));
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid PEB entry\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      952);
    v2 = -2147467259;
  }
  RtlReleasePebLock();
  return v2;
}
