/*
 * XREFs of ?RemoveFromMMCSS@CAudioPump@@AEAAXXZ
 * Callers:
 *     ?InputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 *     ?OutputPumpWorkRoutine@CAudioPump@@CAKPEAX@Z
 * Callees:
 *     ?ResetEngineThreadPriority@@YAJPEAPEAX@Z
 */

void __fastcall CAudioPump::RemoveFromMMCSS(CAudioPump *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 29);
  if ( v2 )
  {
    *((_QWORD *)this + 29) = 0LL;
    NtClose(v2);
  }
  ResetEngineThreadPriority((void **)this + 28);
}
