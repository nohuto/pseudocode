/*
 * XREFs of WerpRegisterRestart @ 0x1800648D4
 * Callers:
 *     RegisterApplicationRestart @ 0x1800647C0 (RegisterApplicationRestart.c)
 *     UnregisterApplicationRestart @ 0x180124620 (UnregisterApplicationRestart.c)
 * Callees:
 *     WerpInitPEBStore @ 0x18003C88C (WerpInitPEBStore.c)
 *     WerpCurrentPeb @ 0x18003CB30 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18003CB80 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18003CBE4 (WerpValidatePebHeader.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x180064C40 (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 */

__int64 __fastcall WerpRegisterRestart(wchar_t *a1, int a2)
{
  struct _PEB *v4; // rdi
  int v5; // ebx
  int inited; // esi
  __int64 WerRegistrationData; // rdi
  unsigned __int64 v8; // rax

  v4 = WerpCurrentPeb();
  v5 = 0;
  if ( v4 )
  {
    inited = WerpInitPEBStore();
    if ( inited < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2600);
      return (unsigned int)inited;
    }
    if ( (int)WerpAcquirePebLock() >= 0 )
    {
      WerRegistrationData = (__int64)v4->WerRegistrationData;
      if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
      {
        if ( a1 )
        {
          v8 = -1LL;
          do
            ++v8;
          while ( a1[v8] );
          if ( v8 >= 0x400 )
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Too long restart command line passed\n", 2632);
            inited = -2147024809;
          }
          else
          {
            inited = StringCchCopyW((wchar_t *)(WerRegistrationData + 168), 0x400uLL, a1);
            LOBYTE(v5) = inited >= 0;
            *(_DWORD *)(WerRegistrationData + 36) = v5;
            *(_DWORD *)(WerRegistrationData + 32) = a2;
          }
        }
        else
        {
          *(_DWORD *)(WerRegistrationData + 36) = 0;
          *(_WORD *)(WerRegistrationData + 168) = 0;
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 2616);
      }
      RtlReleasePebLock();
      return (unsigned int)inited;
    }
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 2606LL);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 2594LL);
  }
  return 2147500037LL;
}
