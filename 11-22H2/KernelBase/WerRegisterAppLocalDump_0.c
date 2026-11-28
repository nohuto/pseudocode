/*
 * XREFs of WerRegisterAppLocalDump_0 @ 0x1801715E8
 * Callers:
 *     WerRegisterAppLocalDump @ 0x18012BE20 (WerRegisterAppLocalDump.c)
 *     WerUnregisterAppLocalDump @ 0x18012BE60 (WerUnregisterAppLocalDump.c)
 * Callees:
 *     sub_18003C88C @ 0x18003C88C (sub_18003C88C.c)
 *     sub_18003CA90 @ 0x18003CA90 (sub_18003CA90.c)
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CB80 @ 0x18003CB80 (sub_18003CB80.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 *     sub_180064D50 @ 0x180064D50 (sub_180064D50.c)
 *     _local_unwind_0 @ 0x1800F32BF (_local_unwind_0.c)
 */

HRESULT __stdcall WerRegisterAppLocalDump_0(PCWSTR localAppDataRelativePath)
{
  HRESULT v2; // ebx
  unsigned __int64 v4; // rax
  struct _PEB *v5; // rdi
  __int64 WerRegistrationData; // rdi
  __int64 v7; // [rsp+0h] [rbp-38h] BYREF
  __int64 *v8; // [rsp+20h] [rbp-18h]
  HRESULT v9; // [rsp+48h] [rbp+10h]

  v8 = &v7;
  v2 = -2147467259;
  if ( !(unsigned int)sub_18003CA90() )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1941);
    return -2147019873;
  }
  if ( (int)sub_18003C88C() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 1947);
    return v2;
  }
  v4 = -1LL;
  do
    ++v4;
  while ( localAppDataRelativePath[v4] );
  if ( v4 < 0x40 && !wcsstr(localAppDataRelativePath, L"..") )
  {
    v5 = sub_18003CB30();
    if ( !v5 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1970);
      local_unwind_0((__int64)v8, (__int64)&loc_1801716E7);
      return -2147467259;
    }
    if ( (int)sub_18003CB80() < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1976);
      local_unwind_0((__int64)v8, (__int64)&loc_18017172D);
      return -2147467259;
    }
    WerRegistrationData = (__int64)v5->WerRegistrationData;
    if ( WerRegistrationData && (int)sub_18003CBE4(WerRegistrationData) >= 0 )
    {
      v9 = sub_180064D50((_WORD *)(WerRegistrationData + 40), 64LL, (__int64)localAppDataRelativePath);
      if ( v9 < 0 )
      {
        local_unwind_0((__int64)v8, (__int64)&loc_18017177B);
        return v9;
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
  return -2147024809;
}
