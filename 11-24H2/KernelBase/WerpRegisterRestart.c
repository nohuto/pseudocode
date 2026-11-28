/*
 * XREFs of WerpRegisterRestart @ 0x18008C678
 * Callers:
 *     RegisterApplicationRestart @ 0x18008C380 (RegisterApplicationRestart.c)
 *     UnregisterApplicationRestart @ 0x18008C520 (UnregisterApplicationRestart.c)
 * Callees:
 *     WerpCurrentPeb @ 0x18008B11C (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18008B178 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18008B1DC (WerpValidatePebHeader.c)
 *     WerpInitPEBStore @ 0x18008B43C (WerpInitPEBStore.c)
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z @ 0x18008C10C (-StringCchCopyW@@YAJPEA_W_KPEB_W@Z.c)
 */

__int64 __fastcall WerpRegisterRestart(wchar_t *a1, int a2)
{
  struct _PEB *v4; // rdi
  int inited; // ebx
  __int64 WerRegistrationData; // rdi
  unsigned __int64 v7; // rax
  const CHAR *v9; // r8
  int v10; // [rsp+20h] [rbp-28h]

  v4 = WerpCurrentPeb();
  if ( !v4 )
  {
    v10 = 2594;
    v9 = "WER/CrashAPI/%u:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n";
LABEL_17:
    DbgPrintEx(0x96u, 0, v9, LODWORD(NtCurrentTeb()->ClientId.UniqueProcess), v10);
    return 2147500037LL;
  }
  inited = WerpInitPEBStore();
  if ( inited < 0 )
  {
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR WerpInitPEBStore failed\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2600);
    return (unsigned int)inited;
  }
  if ( (int)WerpAcquirePebLock() < 0 )
  {
    v10 = 2606;
    v9 = "WER/CrashAPI/%u:%u: ERROR Unable to get the peb lock\n";
    goto LABEL_17;
  }
  WerRegistrationData = (__int64)v4->WerRegistrationData;
  if ( WerRegistrationData && (int)WerpValidatePebHeader(WerRegistrationData) >= 0 )
  {
    if ( a1 )
    {
      v7 = -1LL;
      do
        ++v7;
      while ( a1[v7] );
      if ( v7 >= 0x400 )
      {
        DbgPrintEx(
          0x96u,
          0,
          "WER/CrashAPI/%u:%u: ERROR Too long restart command line passed\n",
          LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
          2632);
        inited = -2147024809;
      }
      else
      {
        inited = StringCchCopyW((wchar_t *)(WerRegistrationData + 168), 1024LL, a1);
        *(_DWORD *)(WerRegistrationData + 36) = inited >= 0;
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
    DbgPrintEx(
      0x96u,
      0,
      "WER/CrashAPI/%u:%u: ERROR Invalid PEB entry\n",
      LODWORD(NtCurrentTeb()->ClientId.UniqueProcess),
      2616);
  }
  RtlReleasePebLock();
  return (unsigned int)inited;
}
