/*
 * XREFs of WerpRegisterAppLocalDumpSubpath @ 0x18012632C
 * Callers:
 *     WerRegisterAppLocalDump @ 0x18012C750 (WerRegisterAppLocalDump.c)
 *     WerUnregisterAppLocalDump @ 0x18012C790 (WerUnregisterAppLocalDump.c)
 * Callees:
 *     WerpCheckOkToRegister @ 0x18008B030 (WerpCheckOkToRegister.c)
 *     WerpCurrentPeb @ 0x18008B11C (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18008B178 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18008B1DC (WerpValidatePebHeader.c)
 *     WerpInitPEBStore @ 0x18008B43C (WerpInitPEBStore.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18008C10C (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     _local_unwind_1 @ 0x180199DAF (_local_unwind_1.c)
 */

__int64 __fastcall WerpRegisterAppLocalDumpSubpath(wchar_t *a1)
{
  unsigned int v2; // ebx
  unsigned __int64 v4; // rax
  struct _PEB *v5; // rdi
  __int64 WerRegistrationData; // rdi
  __int64 v7; // [rsp+0h] [rbp-48h] BYREF
  __int64 *v8; // [rsp+30h] [rbp-18h]
  int v9; // [rsp+58h] [rbp+10h]

  v8 = &v7;
  v2 = 0;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid state\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1941);
    return 2147947423LL;
  }
  if ( (int)WerpInitPEBStore() < 0 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR WerpInitPEBStore failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1947);
    return 2147500037LL;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( a1[v4] );
  if ( v4 >= 0x40 || wcsstr(a1, L"..") )
    return 2147942487LL;
  v5 = WerpCurrentPeb();
  if ( !v5 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1970);
    local_unwind_1(v8, &loc_180126455);
    return 2147500037LL;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1976);
    local_unwind_1(v8, &loc_1801264A9);
    return 2147500037LL;
  }
  WerRegistrationData = (__int64)v5->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
  {
    v9 = StringCchCopyW((wchar_t *)(WerRegistrationData + 40), 64LL, a1);
    if ( v9 < 0 )
    {
      local_unwind_1(v8, &loc_1801264F6);
      return (unsigned int)v9;
    }
  }
  else
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid PEB entry\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      1984);
    v2 = -2147467259;
  }
  RtlReleasePebLock();
  return v2;
}
