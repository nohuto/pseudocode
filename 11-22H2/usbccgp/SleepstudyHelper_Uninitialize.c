/*
 * XREFs of SleepstudyHelper_Uninitialize @ 0x1C00224F4
 * Callers:
 *     USBC_DriverUnload @ 0x1C002A2D0 (USBC_DriverUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000FC40 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *SleepstudyHelper_Uninitialize())(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_1C001C448;
  if ( qword_1C001C448 )
    return (__int64 (__fastcall *)(_QWORD))qword_1C001C448(g_SleepstudyLibraryHandle);
  return result;
}
