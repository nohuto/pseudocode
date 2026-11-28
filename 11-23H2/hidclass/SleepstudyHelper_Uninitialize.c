/*
 * XREFs of SleepstudyHelper_Uninitialize @ 0x1C00340FC
 * Callers:
 *     HidRegisterMinidriver @ 0x1C00381B0 (HidRegisterMinidriver.c)
 *     DllUnload @ 0x1C0039470 (DllUnload.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00154E0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *SleepstudyHelper_Uninitialize())(_QWORD)
{
  __int64 (__fastcall *result)(_QWORD); // rax

  result = qword_1C002B528;
  if ( qword_1C002B528 )
    return (__int64 (__fastcall *)(_QWORD))qword_1C002B528(g_SleepstudyLibraryHandle);
  return result;
}
