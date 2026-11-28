/*
 * XREFs of ?WerpAddMetadataToPEB@@YAJPEAU_WER_METADATA@@@Z @ 0x18002B58C
 * Callers:
 *     WerpRegisterMetadata @ 0x18002B2EC (WerpRegisterMetadata.c)
 * Callees:
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x18002C7F8 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18002C85C (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18002C8AC (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall WerpAddMetadataToPEB(struct _WER_METADATA *a1)
{
  unsigned int v2; // ebx
  struct _PEB *v3; // rdi
  PVOID WerRegistrationData; // rdi

  v2 = -2147467259;
  if ( a1 )
  {
    v3 = WerpCurrentPeb();
    if ( v3 )
    {
      if ( (int)WerpAcquirePebLock() < 0 )
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 831LL);
      }
      else
      {
        WerRegistrationData = v3->WerRegistrationData;
        if ( WerRegistrationData && (int)WerpValidatePebHeader((struct _WER_PEB_HEADER_BLOCK *)WerRegistrationData) >= 0 )
        {
          if ( *((_DWORD *)WerRegistrationData + 578) >= 0x200u || *((_DWORD *)WerRegistrationData + 579) >= 8u )
          {
            v2 = -2147024774;
          }
          else
          {
            *(_QWORD *)a1 = *((_QWORD *)WerRegistrationData + 286);
            *((_QWORD *)WerRegistrationData + 286) = a1;
            _InterlockedIncrement((volatile signed __int32 *)WerRegistrationData + 578);
            _InterlockedIncrement((volatile signed __int32 *)WerRegistrationData + 579);
            v2 = 0;
          }
        }
        else
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 841);
        }
        RtlReleasePebLock();
      }
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 825LL);
    }
    return v2;
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 817);
    return 2147942487LL;
  }
}
