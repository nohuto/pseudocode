/*
 * XREFs of SleepstudyHelper_Uninitialize @ 0x1C0022538
 * Callers:
 *     USBC_DriverUnload @ 0x1C002A4E0 (USBC_DriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *SleepstudyHelper_Uninitialize())(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_1C001C368;
  if ( qword_1C001C368 )
    return (__int64 (__fastcall *)(_QWORD))qword_1C001C368(g_SleepstudyLibraryHandle);
  return result;
}
