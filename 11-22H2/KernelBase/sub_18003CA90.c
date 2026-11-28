/*
 * XREFs of sub_18003CA90 @ 0x18003CA90
 * Callers:
 *     sub_18003C27C @ 0x18003C27C (sub_18003C27C.c)
 *     WerUnregisterFile_0 @ 0x18003C3EC (WerUnregisterFile_0.c)
 *     sub_18003C5D8 @ 0x18003C5D8 (sub_18003C5D8.c)
 *     WerRegisterCustomMetadata_0 @ 0x180064B1C (WerRegisterCustomMetadata_0.c)
 *     WerRegisterFile_0 @ 0x180064D8C (WerRegisterFile_0.c)
 *     WerUnregisterCustomMetadata_0 @ 0x1800651F8 (WerUnregisterCustomMetadata_0.c)
 *     WerRegisterRuntimeExceptionModule_0 @ 0x1800B0BBC (WerRegisterRuntimeExceptionModule_0.c)
 *     WerRegisterAppLocalDump_0 @ 0x1801715E8 (WerRegisterAppLocalDump_0.c)
 *     WerRegisterAdditionalProcess_0 @ 0x1801717F8 (WerRegisterAdditionalProcess_0.c)
 *     WerUnregisterAdditionalProcess_0 @ 0x1801719C0 (WerUnregisterAdditionalProcess_0.c)
 * Callees:
 *     sub_18003CB30 @ 0x18003CB30 (sub_18003CB30.c)
 *     sub_18003CB80 @ 0x18003CB80 (sub_18003CB80.c)
 *     sub_18003CBE4 @ 0x18003CBE4 (sub_18003CBE4.c)
 */

__int64 __fastcall sub_18003CA90()
{
  __int64 v0; // rdi
  unsigned int v1; // ebx
  __int64 v2; // rdi

  v0 = sub_18003CB30();
  v1 = 0;
  if ( !v0 )
    return 1LL;
  if ( (int)sub_18003CB80() < 0 )
  {
    DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpAcquirePebLock failed\n", 579);
    return 0LL;
  }
  else
  {
    v2 = *(_QWORD *)(v0 + 856);
    if ( v2 )
    {
      if ( (int)sub_18003CBE4(v2) < 0 )
        DbgPrintEx(0x96u, 0, "WER/CrashAPI:%u: ERROR WerpValidatePebHeader failed\n", 596);
      else
        LOBYTE(v1) = *(_DWORD *)(v2 + 2264) == 0;
    }
    else
    {
      v1 = 1;
    }
    RtlReleasePebLock();
    return v1;
  }
}
