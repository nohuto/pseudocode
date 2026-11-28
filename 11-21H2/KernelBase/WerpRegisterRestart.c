/*
 * XREFs of WerpRegisterRestart @ 0x18002B084
 * Callers:
 *     RegisterApplicationRestart @ 0x18002AF70 (RegisterApplicationRestart.c)
 *     UnregisterApplicationRestart @ 0x1800F6C00 (UnregisterApplicationRestart.c)
 * Callees:
 *     ?WerpInitPEBStore@@YAJXZ @ 0x18002C4F8 (-WerpInitPEBStore@@YAJXZ.c)
 *     ?WerpAcquirePebLock@@YAJXZ @ 0x18002C7F8 (-WerpAcquirePebLock@@YAJXZ.c)
 *     ?WerpCurrentPeb@@YAPEAU_PEB@@XZ @ 0x18002C85C (-WerpCurrentPeb@@YAPEAU_PEB@@XZ.c)
 *     ?WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z @ 0x18002C8AC (-WerpValidatePebHeader@@YAJPEAU_WER_PEB_HEADER_BLOCK@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18003E3D0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall WerpRegisterRestart(unsigned __int16 *a1, int a2)
{
  struct _PEB *v4; // rdi
  int v5; // ebx
  int inited; // esi
  unsigned __int16 *WerRegistrationData; // rdi
  unsigned __int64 v8; // rax

  v4 = WerpCurrentPeb();
  v5 = 0;
  if ( v4 )
  {
    inited = WerpInitPEBStore();
    if ( inited < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2564);
      return (unsigned int)inited;
    }
    if ( (int)WerpAcquirePebLock() >= 0 )
    {
      WerRegistrationData = (unsigned __int16 *)v4->WerRegistrationData;
      if ( WerRegistrationData && (int)WerpValidatePebHeader((struct _WER_PEB_HEADER_BLOCK *)WerRegistrationData) >= 0 )
      {
        if ( a1 )
        {
          v8 = -1LL;
          do
            ++v8;
          while ( a1[v8] );
          if ( v8 >= 0x400 )
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Too long restart command line passed\n", 2596);
            inited = -2147024809;
          }
          else
          {
            inited = StringCchCopyW(WerRegistrationData + 84, 0x400uLL, a1);
            LOBYTE(v5) = inited >= 0;
            *((_DWORD *)WerRegistrationData + 9) = v5;
            *((_DWORD *)WerRegistrationData + 8) = a2;
          }
        }
        else
        {
          *((_DWORD *)WerRegistrationData + 9) = 0;
          WerRegistrationData[84] = 0;
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 2580);
      }
      RtlReleasePebLock();
      return (unsigned int)inited;
    }
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 2570LL);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 2558LL);
  }
  return 2147500037LL;
}
