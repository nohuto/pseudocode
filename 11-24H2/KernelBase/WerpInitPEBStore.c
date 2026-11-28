/*
 * XREFs of WerpInitPEBStore @ 0x18008B43C
 * Callers:
 *     WerpRegisterRuntimeExceptionModule @ 0x1800899AC (WerpRegisterRuntimeExceptionModule.c)
 *     WerpRegisterMetadata @ 0x18008A088 (WerpRegisterMetadata.c)
 *     WerpRegisterMemoryBlockInternal @ 0x18008A5D4 (WerpRegisterMemoryBlockInternal.c)
 *     WerpRegisterFile @ 0x18008A9B0 (WerpRegisterFile.c)
 *     WerpRegisterRestart @ 0x18008C678 (WerpRegisterRestart.c)
 *     WerpSetFlags @ 0x18008CA28 (WerpSetFlags.c)
 *     WerpSetMaxProcessHoldMilliseconds @ 0x18008D438 (WerpSetMaxProcessHoldMilliseconds.c)
 *     WerpRegisterAppLocalDumpSubpath @ 0x18012632C (WerpRegisterAppLocalDumpSubpath.c)
 *     WerpRegisterDumpCollection @ 0x18015B420 (WerpRegisterDumpCollection.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     ?WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z @ 0x180069714 (-WerpHeapCreate@@YAJPEAUWER_HEAP_MAIN_HEADER@@@Z.c)
 *     WerpCurrentPeb @ 0x18008B11C (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18008B178 (WerpAcquirePebLock.c)
 *     VirtualFreeEx @ 0x18008D570 (VirtualFreeEx.c)
 */

__int64 WerpInitPEBStore()
{
  unsigned int v0; // ebx
  struct _PEB *v1; // rdi
  int v2; // eax
  char *v3; // rbx
  wchar_t *v4; // rax
  __int64 v5; // r9
  const wchar_t *v6; // r10
  __int64 v7; // rdx
  int v8; // r8d
  __int64 v9; // rcx
  wchar_t v10; // r11
  const CHAR *v11; // r8
  PVOID WerRegistrationData; // rdx
  __int64 AllocationType; // [rsp+20h] [rbp-58h]
  PVOID BaseAddress; // [rsp+80h] [rbp+8h] BYREF
  ULONG_PTR RegionSize; // [rsp+88h] [rbp+10h] BYREF
  struct _PEB *v17; // [rsp+90h] [rbp+18h]

  v0 = -2147467259;
  v1 = WerpCurrentPeb();
  v17 = v1;
  if ( !v1 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      648);
    return v0;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      654);
    return v0;
  }
  if ( v1->WerRegistrationData )
    goto LABEL_15;
  RegionSize = 2408LL;
  BaseAddress = 0LL;
  v2 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x3000u, 4u);
  if ( v2 < 0 )
  {
    BaseSetLastNTError(v2);
    v3 = 0LL;
  }
  else
  {
    v3 = (char *)BaseAddress;
  }
  v1->WerRegistrationData = v3;
  if ( v3 )
  {
    if ( !*((_WORD *)v3 + 1164) && (int)WerpHeapCreate((struct WER_HEAP_MAIN_HEADER *)(v3 + 2328)) < 0 )
    {
      LODWORD(AllocationType) = 690;
      v11 = "WER/CrashAPI/%u:%u: ERROR WerpHeapInitialize failed\n";
LABEL_19:
      DbgPrintEx(0x96u, 0, v11, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), AllocationType);
      v0 = -2147467259;
      goto LABEL_23;
    }
    v4 = (wchar_t *)(v3 + 4);
    v5 = 2147483646LL;
    v6 = L"PEB_SIGNATURE";
    v7 = 14LL;
    v8 = 0;
    v9 = 0LL;
    while ( v7 )
    {
      if ( !v5 )
        goto LABEL_13;
      v10 = *v6;
      if ( !*v6 )
        goto LABEL_13;
      ++v6;
      *v4++ = v10;
      --v7;
      --v5;
      ++v9;
    }
    --v4;
    v8 = -2147024774;
LABEL_13:
    *v4 = 0;
    if ( v8 < 0 )
    {
      LODWORD(AllocationType) = 699;
      v11 = "WER/CrashAPI/%u:%u: ERROR Could not set the peb signature\n";
      goto LABEL_19;
    }
    *(_DWORD *)v3 = 2408;
LABEL_15:
    v0 = 0;
    goto LABEL_23;
  }
  DbgPrintEx(
    0x96u,
    0,
    "WER/CrashAPI/%u:%u: ERROR VirtualAlloc failed\n",
    LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
    672);
  v0 = -2147024882;
LABEL_23:
  if ( (v0 & 0x80000000) != 0 )
  {
    WerRegistrationData = v1->WerRegistrationData;
    if ( WerRegistrationData )
    {
      VirtualFreeEx((HANDLE)0xFFFFFFFFFFFFFFFFLL, WerRegistrationData, 0LL, 0x8000u);
      v1->WerRegistrationData = 0LL;
    }
  }
  RtlReleasePebLock();
  return v0;
}
