/*
 * XREFs of ?GetSettingsCollection@PermissionsProvider@@QEAAJPEAPEAUISettingsCollection@@@Z
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z
 * Callees:
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall PermissionsProvider::GetSettingsCollection(
        PermissionsProvider *this,
        struct ISettingsCollection **a2)
{
  DWORD CurrentThreadId; // eax
  __int64 v5; // rcx

  *a2 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v5 = *((_QWORD *)this + 1);
  if ( *((_DWORD *)this + 4) == CurrentThreadId )
  {
    return (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct ISettingsCollection **))(v5 + 8))(
             *(_QWORD *)(v5 + 8),
             &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
             a2);
  }
  else
  {
    return AgileGitPtr::CopyLocal((AgileGitPtr *)(v5 + 16), &GUID_62948522_8857_4c63_9b85_8fff20128f6a, (void **)a2);
  }
}
