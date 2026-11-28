/*
 * XREFs of WerpUnregisterFile @ 0x18003C3EC
 * Callers:
 *     WerpRegisterFile @ 0x180064C7C (WerpRegisterFile.c)
 *     WerUnregisterFile @ 0x180088900 (WerUnregisterFile.c)
 * Callees:
 *     _FindFileByPath @ 0x18003C4D0 (_FindFileByPath.c)
 *     WerpCheckOkToRegister @ 0x18003CA90 (WerpCheckOkToRegister.c)
 *     WerpCurrentPeb @ 0x18003CB30 (WerpCurrentPeb.c)
 *     WerpAcquirePebLock @ 0x18003CB80 (WerpAcquirePebLock.c)
 *     WerpValidatePebHeader @ 0x18003CBE4 (WerpValidatePebHeader.c)
 *     _DeleteElement_0 @ 0x1800791A8 (_DeleteElement_0.c)
 */

__int64 __fastcall WerpUnregisterFile(wchar_t *String2, __int64 a2, __int64 a3)
{
  unsigned int FileByPath; // ebx
  __int64 v5; // rdi
  __int64 v6; // rdi

  FileByPath = -2147467259;
  if ( String2 )
  {
    if ( (unsigned int)WerpCheckOkToRegister(String2, a2, a3) )
    {
      v5 = WerpCurrentPeb();
      if ( v5 )
      {
        if ( (int)WerpAcquirePebLock() < 0 )
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1623LL);
        }
        else
        {
          v6 = *(_QWORD *)(v5 + 856);
          if ( v6 && (int)WerpValidatePebHeader(v6) >= 0 )
          {
            FileByPath = FindFileByPath(String2);
            if ( !FileByPath )
              FileByPath = DeleteElement_0(v6, 0LL, 0LL);
          }
          else
          {
            DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR PEB is not initialized\n", 1633);
          }
          RtlReleasePebLock();
        }
      }
      else
      {
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1617LL);
      }
      return FileByPath;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1609);
      return 2147947423LL;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1603);
    return 2147942487LL;
  }
}
