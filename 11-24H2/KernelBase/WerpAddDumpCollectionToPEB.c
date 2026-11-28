/*
 * XREFs of WerpAddDumpCollectionToPEB @ 0x18015B2A8
 * Callers:
 *     WerpRegisterDumpCollection @ 0x18015B420 (WerpRegisterDumpCollection.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18008B11C (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18008B178 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18008B1DC (WerpValidatePebHeader.c)
 */

__int64 __fastcall WerpAddDumpCollectionToPEB(_QWORD *a1)
{
  unsigned int v2; // ebx
  struct _PEB *v4; // rdi
  __int64 WerRegistrationData; // rdi

  v2 = 0;
  if ( !a1 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid args\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      758);
    return 2147942487LL;
  }
  v4 = WerpCurrentPeb();
  if ( !v4 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      766);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      772);
    return 2147500037LL;
  }
  WerRegistrationData = (__int64)v4->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
  {
    if ( *(_DWORD *)(WerRegistrationData + 2312) >= 0x200u || *(_DWORD *)(WerRegistrationData + 2320) >= 4u )
    {
      v2 = -2147024774;
    }
    else
    {
      *a1 = *(_QWORD *)(WerRegistrationData + 2304);
      *(_QWORD *)(WerRegistrationData + 2304) = a1;
      _InterlockedIncrement((volatile signed __int32 *)(WerRegistrationData + 2312));
      _InterlockedIncrement((volatile signed __int32 *)(WerRegistrationData + 2320));
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid PEB entry\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      782);
    v2 = -2147467259;
  }
  RtlReleasePebLock();
  return v2;
}
