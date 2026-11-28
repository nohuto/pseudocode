/*
 * XREFs of WerpSetFlags @ 0x18002B1BC
 * Callers:
 *     WerSetFlags @ 0x18002B1B0 (WerSetFlags.c)
 * Callees:
 *     ?WerpInitPEBStore@@YAJXZ @ 0x18002C4F8 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x18002C7F8 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18002C85C (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18002C8AC (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 */

__int64 __fastcall WerpSetFlags(int a1)
{
  struct _PEB *v2; // rdi
  int inited; // ebx
  struct _WER_PEB_HEADER_BLOCK *WerRegistrationData; // rdi

  v2 = WerpCurrentPeb();
  if ( v2 )
  {
    inited = WerpInitPEBStore();
    if ( inited < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 4051);
      return (unsigned int)inited;
    }
    if ( (int)WerpAcquirePebLock() >= 0 )
    {
      WerRegistrationData = (struct _WER_PEB_HEADER_BLOCK *)v2->WerRegistrationData;
      if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
      {
        *((_DWORD *)WerRegistrationData + 581) = a1;
        inited = 0;
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 4067);
      }
      RtlReleasePebLock();
      return (unsigned int)inited;
    }
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 4057LL);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 4045LL);
  }
  return 2147500037LL;
}
