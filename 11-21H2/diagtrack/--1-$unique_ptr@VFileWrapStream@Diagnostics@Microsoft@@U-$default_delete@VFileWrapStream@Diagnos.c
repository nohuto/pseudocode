/*
 * XREFs of ??1?$unique_ptr@VFileWrapStream@Diagnostics@Microsoft@@U?$default_delete@VFileWrapStream@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18020023C
 * Callers:
 *     ??1EscalationDataRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x18020025C (--1EscalationDataRequest@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1WatsonCrashRequest@Diagnostics@Microsoft@@QEAA@XZ @ 0x180208C24 (--1WatsonCrashRequest@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180200344 (--_GFileWrapStream@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

void *__fastcall std::unique_ptr<Microsoft::Diagnostics::FileWrapStream>::~unique_ptr<Microsoft::Diagnostics::FileWrapStream>(
        Microsoft::Diagnostics::FileWrapStream **a1,
        unsigned int a2)
{
  Microsoft::Diagnostics::FileWrapStream *v2; // rcx
  void *result; // rax

  v2 = *a1;
  if ( v2 )
    return Microsoft::Diagnostics::FileWrapStream::`scalar deleting destructor'(v2, a2);
  return result;
}
