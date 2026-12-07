/*
 * XREFs of ?GetRequiredApplicationShellTraits@CApplicationTracker@@EEAAJPEAW4ApplicationShellTraits@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CApplicationTracker::GetRequiredApplicationShellTraits(
        CApplicationTracker *this,
        enum ApplicationShellTraits *a2)
{
  *(_DWORD *)a2 = (*(unsigned __int8 (__fastcall **)(struct IAudioPolicyManager *))(*(_QWORD *)g_PolicyManager + 376LL))(g_PolicyManager) != 0
                ? 1
                : 4;
  return 0LL;
}
