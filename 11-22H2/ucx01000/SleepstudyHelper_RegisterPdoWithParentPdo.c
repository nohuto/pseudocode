/*
 * XREFs of SleepstudyHelper_RegisterPdoWithParentPdo @ 0x1C0030A9C
 * Callers:
 *     RootHub_Pdo_EvtPrepareHardware @ 0x1C0015730 (RootHub_Pdo_EvtPrepareHardware.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00228C0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SleepstudyHelper_RegisterPdoWithParentPdo(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  if ( !qword_1C002C1D8 || (result = qword_1C002C1D8(g_SleepstudyLibraryHandle), (_DWORD)result == -1073741637) )
  {
    *a4 = &SleepstudyHelperUnsupportedHandle;
    return 0LL;
  }
  return result;
}
