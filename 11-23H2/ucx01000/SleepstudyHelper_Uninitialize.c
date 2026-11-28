/*
 * XREFs of SleepstudyHelper_Uninitialize @ 0x1C0030AE0
 * Callers:
 *     Ucx_EvtDriverUnload @ 0x1C0013F80 (Ucx_EvtDriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *SleepstudyHelper_Uninitialize())(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_1C002C1C8;
  if ( qword_1C002C1C8 )
    return (__int64 (__fastcall *)(_QWORD))qword_1C002C1C8(g_SleepstudyLibraryHandle);
  return result;
}
