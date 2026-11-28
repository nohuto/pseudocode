/*
 * XREFs of sub_1800649E4 @ 0x1800649E4
 * Callers:
 *     RegisterApplicationRestart @ 0x1800648D0 (RegisterApplicationRestart.c)
 *     UnregisterApplicationRestart @ 0x18012BD30 (UnregisterApplicationRestart.c)
 * Callees:
 *     sub_18003C88C @ 0x18003C88C (sub_18003C88C.c)
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CB80 @ 0x18003CB80 (sub_18003CB80.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 *     sub_180064D50 @ 0x180064D50 (sub_180064D50.c)
 */

__int64 __fastcall sub_1800649E4(__int64 a1, int a2)
{
  struct _PEB *v4; // rdi
  int v5; // ebx
  int v6; // esi
  __int64 WerRegistrationData; // rdi
  unsigned __int64 v8; // rax

  v4 = sub_18003CB30();
  v5 = 0;
  if ( v4 )
  {
    v6 = sub_18003C88C();
    if ( v6 < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpInitPEBStore failed\n", 2600);
      return (unsigned int)v6;
    }
    if ( (int)sub_18003CB80() >= 0 )
    {
      WerRegistrationData = (__int64)v4->WerRegistrationData;
      if ( WerRegistrationData && (int)sub_18003CBE4(WerRegistrationData) >= 0 )
      {
        if ( a1 )
        {
          v8 = -1LL;
          do
            ++v8;
          while ( *(_WORD *)(a1 + 2 * v8) );
          if ( v8 >= 0x400 )
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Too long restart command line passed\n", 2632);
            v6 = -2147024809;
          }
          else
          {
            v6 = sub_180064D50(WerRegistrationData + 168, 1024LL, a1);
            LOBYTE(v5) = v6 >= 0;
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
      return (unsigned int)v6;
    }
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 2606LL);
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 2594LL);
  }
  return 2147500037LL;
}
