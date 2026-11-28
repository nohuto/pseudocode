/*
 * XREFs of WerpAddDumpCollectionToPEB @ 0x180168320
 * Callers:
 *     WerpRegisterDumpCollection @ 0x18016A1A8 (WerpRegisterDumpCollection.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18003CB30 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18003CB80 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18003CBE4 (WerpValidatePebHeader.c)
 */

__int64 __fastcall WerpAddDumpCollectionToPEB(_QWORD *a1)
{
  unsigned int v2; // ebx
  struct _PEB *v4; // rdi
  __int64 WerRegistrationData; // rdi

  v2 = -2147467259;
  if ( a1 )
  {
    v4 = WerpCurrentPeb();
    if ( v4 )
    {
      if ( (int)WerpAcquirePebLock() >= 0 )
      {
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
            v2 = 0;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 782);
        }
        RtlReleasePebLock();
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 772LL);
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 766LL);
    }
    return v2;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 758);
    return 2147942487LL;
  }
}
