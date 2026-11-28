/*
 * XREFs of WerpAddMetadataToPEB @ 0x180065004
 * Callers:
 *     WerpRegisterMetadata @ 0x180064A0C (WerpRegisterMetadata.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18003CB30 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18003CB80 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18003CBE4 (WerpValidatePebHeader.c)
 */

__int64 __fastcall WerpAddMetadataToPEB(_QWORD *a1)
{
  unsigned int v2; // ebx
  struct _PEB *v3; // rdi
  __int64 WerRegistrationData; // rdi

  v2 = -2147467259;
  if ( a1 )
  {
    v3 = WerpCurrentPeb();
    if ( v3 )
    {
      if ( (int)WerpAcquirePebLock() < 0 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 856LL);
      }
      else
      {
        WerRegistrationData = (__int64)v3->WerRegistrationData;
        if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
        {
          if ( *(_DWORD *)(WerRegistrationData + 2312) >= 0x200u || *(_DWORD *)(WerRegistrationData + 2316) >= 8u )
          {
            v2 = -2147024774;
          }
          else
          {
            *a1 = *(_QWORD *)(WerRegistrationData + 2288);
            *(_QWORD *)(WerRegistrationData + 2288) = a1;
            _InterlockedIncrement((volatile signed __int32 *)(WerRegistrationData + 2312));
            _InterlockedIncrement((volatile signed __int32 *)(WerRegistrationData + 2316));
            v2 = 0;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 866);
        }
        RtlReleasePebLock();
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 850LL);
    }
    return v2;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 842);
    return 2147942487LL;
  }
}
