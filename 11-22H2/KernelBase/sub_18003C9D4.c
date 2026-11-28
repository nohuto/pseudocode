/*
 * XREFs of sub_18003C9D4 @ 0x18003C9D4
 * Callers:
 *     sub_1800046D0 @ 0x1800046D0 (sub_1800046D0.c)
 *     sub_18003C27C @ 0x18003C27C (sub_18003C27C.c)
 *     WerRegisterCustomMetadata_0 @ 0x180064B1C (WerRegisterCustomMetadata_0.c)
 *     WerRegisterFile_0 @ 0x180064D8C (WerRegisterFile_0.c)
 *     sub_1800792B8 @ 0x1800792B8 (sub_1800792B8.c)
 *     WerRegisterRuntimeExceptionModule_0 @ 0x1800B0BBC (WerRegisterRuntimeExceptionModule_0.c)
 *     sub_180170020 @ 0x180170020 (sub_180170020.c)
 *     WerRegisterAdditionalProcess_0 @ 0x1801717F8 (WerRegisterAdditionalProcess_0.c)
 *     WerUnregisterRuntimeExceptionModule_0 @ 0x180171B34 (WerUnregisterRuntimeExceptionModule_0.c)
 * Callees:
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CB80 @ 0x18003CB80 (sub_18003CB80.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 *     sub_18003CC34 @ 0x18003CC34 (sub_18003CC34.c)
 */

__int64 sub_18003C9D4()
{
  __int64 v0; // rbx
  __int64 v1; // rdi
  __int64 v2; // rdi

  v0 = 0LL;
  v1 = sub_18003CB30();
  if ( !v1 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the pPeb, WerpCurrentPeb failed\n", 1003LL);
    return 0LL;
  }
  if ( (int)sub_18003CB80() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Unable to get the peb lock\n", 1009LL);
    return 0LL;
  }
  v2 = *(_QWORD *)(v1 + 856);
  if ( v2 && (int)sub_18003CBE4(v2) >= 0 )
  {
    v0 = v2 + 2328;
    if ( (int)sub_18003CC34(v2 + 2328) < 0 )
    {
      DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid Heap\n", 1030);
      v0 = 0LL;
    }
  }
  else
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR Invalid PEB entry\n", 1019);
  }
  RtlReleasePebLock();
  return v0;
}
