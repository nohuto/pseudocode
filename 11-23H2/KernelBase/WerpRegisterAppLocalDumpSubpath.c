/*
 * XREFs of WerpRegisterAppLocalDumpSubpath @ 0x180169F98
 * Callers:
 *     WerRegisterAppLocalDump @ 0x180124710 (WerRegisterAppLocalDump.c)
 *     WerUnregisterAppLocalDump @ 0x180124750 (WerUnregisterAppLocalDump.c)
 * Callees:
 *     WerpInitPEBStore @ 0x18003C88C (WerpInitPEBStore.c)
 *     WerpCheckOkToRegister @ 0x18003CA90 (WerpCheckOkToRegister.c)
 *     WerpCurrentPeb @ 0x18003CB30 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18003CB80 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18003CBE4 (WerpValidatePebHeader.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180064C40 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 *     _local_unwind_1 @ 0x1800EBBEF (_local_unwind_1.c)
 */

__int64 __fastcall WerpRegisterAppLocalDumpSubpath(wchar_t *a1)
{
  unsigned int v2; // ebx
  unsigned __int64 v4; // rax
  struct _PEB *v5; // rdi
  __int64 WerRegistrationData; // rdi
  __int64 v7; // [rsp+0h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+20h] [rbp-18h]
  HRESULT v9; // [rsp+48h] [rbp+10h]

  v8 = &v7;
  v2 = -2147467259;
  if ( !(unsigned int)WerpCheckOkToRegister() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1941);
    return 2147947423LL;
  }
  if ( (int)WerpInitPEBStore() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 1947);
    return v2;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( a1[v4] );
  if ( v4 < 0x40 && !wcsstr(a1, L"..") )
  {
    v5 = WerpCurrentPeb();
    if ( !v5 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1970);
      local_unwind_1((__int64)v8, (__int64)&loc_18016A097);
      return 2147500037LL;
    }
    if ( (int)WerpAcquirePebLock() < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1976);
      local_unwind_1((__int64)v8, (__int64)&loc_18016A0DD);
      return 2147500037LL;
    }
    WerRegistrationData = (__int64)v5->WerRegistrationData;
    if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
    {
      v9 = StringCchCopyW((wchar_t *)(WerRegistrationData + 40), 0x40uLL, a1);
      if ( v9 < 0 )
      {
        local_unwind_1((__int64)v8, (__int64)&loc_18016A12B);
        return (unsigned int)v9;
      }
      v2 = 0;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 1984);
    }
    RtlReleasePebLock();
    return v2;
  }
  return 2147942487LL;
}
