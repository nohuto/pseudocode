/*
 * XREFs of sub_18003CB30 @ 0x18003CB30
 * Callers:
 *     WerUnregisterFile_0 @ 0x18003C3EC (WerUnregisterFile_0.c)
 *     sub_18003C4D0 @ 0x18003C4D0 (sub_18003C4D0.c)
 *     sub_18003C5D8 @ 0x18003C5D8 (sub_18003C5D8.c)
 *     sub_18003C6C0 @ 0x18003C6C0 (sub_18003C6C0.c)
 *     sub_18003C7B8 @ 0x18003C7B8 (sub_18003C7B8.c)
 *     sub_18003C88C @ 0x18003C88C (sub_18003C88C.c)
 *     sub_18003C9D4 @ 0x18003C9D4 (sub_18003C9D4.c)
 *     sub_18003CA90 @ 0x18003CA90 (sub_18003CA90.c)
 *     sub_1800649E4 @ 0x1800649E4 (sub_1800649E4.c)
 *     sub_180065114 @ 0x180065114 (sub_180065114.c)
 *     WerUnregisterCustomMetadata_0 @ 0x1800651F8 (WerUnregisterCustomMetadata_0.c)
 *     sub_1800652DC @ 0x1800652DC (sub_1800652DC.c)
 *     WerSetFlags_0 @ 0x18008909C (WerSetFlags_0.c)
 *     WerSetMaxProcessHoldMilliseconds_0 @ 0x18008AC5C (WerSetMaxProcessHoldMilliseconds_0.c)
 *     sub_1800B0D64 @ 0x1800B0D64 (sub_1800B0D64.c)
 *     sub_18016F970 @ 0x18016F970 (sub_18016F970.c)
 *     sub_1801700E0 @ 0x1801700E0 (sub_1801700E0.c)
 *     WerRegisterAppLocalDump_0 @ 0x1801715E8 (WerRegisterAppLocalDump_0.c)
 *     WerUnregisterAdditionalProcess_0 @ 0x1801719C0 (WerUnregisterAdditionalProcess_0.c)
 *     WerUnregisterRuntimeExceptionModule_0 @ 0x180171B34 (WerUnregisterRuntimeExceptionModule_0.c)
 * Callees:
 *     <none>
 */

struct _PEB *sub_18003CB30()
{
  return NtCurrentPeb();
}
