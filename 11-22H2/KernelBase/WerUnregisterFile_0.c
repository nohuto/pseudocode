/*
 * XREFs of WerUnregisterFile_0 @ 0x18003C3EC
 * Callers:
 *     WerRegisterFile_0 @ 0x180064D8C (WerRegisterFile_0.c)
 *     WerUnregisterFile @ 0x180088A10 (WerUnregisterFile.c)
 * Callees:
 *     sub_18003C4D0 @ 0x18003C4D0 (sub_18003C4D0.c)
 *     sub_18003CA90 @ 0x18003CA90 (sub_18003CA90.c)
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CB80 @ 0x18003CB80 (sub_18003CB80.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 *     sub_1800792B8 @ 0x1800792B8 (sub_1800792B8.c)
 */

HRESULT __stdcall WerUnregisterFile_0(PCWSTR pwzFilePath)
{
  HRESULT v2; // ebx
  __int64 v3; // rdi
  __int64 v4; // rdi

  v2 = -2147467259;
  if ( pwzFilePath )
  {
    if ( (unsigned int)sub_18003CA90(pwzFilePath) )
    {
      v3 = sub_18003CB30();
      if ( v3 )
      {
        if ( (int)sub_18003CB80() < 0 )
        {
          DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1623LL);
        }
        else
        {
          v4 = *(_QWORD *)(v3 + 856);
          if ( v4 && (int)sub_18003CBE4(v4) >= 0 )
          {
            v2 = sub_18003C4D0((wchar_t *)pwzFilePath);
            if ( !v2 )
              v2 = sub_1800792B8(v4, 0LL, 0LL);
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
      return v2;
    }
    else
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid state\n", 1609);
      return -2147019873;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid args\n", 1603);
    return -2147024809;
  }
}
