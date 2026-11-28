/*
 * XREFs of SleepstudyHelper_RegisterPdoWithParentPdo @ 0x1C00224F4
 * Callers:
 *     DispatchPdoPnp @ 0x1C0022750 (DispatchPdoPnp.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000F810 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SleepstudyHelper_RegisterPdoWithParentPdo(__int64 a1, __int64 a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax

  if ( !qword_1C001C378 || (result = qword_1C001C378(g_SleepstudyLibraryHandle), (_DWORD)result == -1073741637) )
  {
    *a4 = &SleepstudyHelperUnsupportedHandle;
    return 0LL;
  }
  return result;
}
