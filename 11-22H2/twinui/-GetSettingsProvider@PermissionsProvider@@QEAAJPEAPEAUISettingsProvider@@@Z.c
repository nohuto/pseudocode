/*
 * XREFs of ?GetSettingsProvider@PermissionsProvider@@QEAAJPEAPEAUISettingsProvider@@@Z @ 0x180433E78
 * Callers:
 *     ?AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z @ 0x18043217C (-AddPermissionsProvider@PermissionsUI@@QEAAJPEAVPermissionsProvider@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18014C9F4 (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall PermissionsProvider::GetSettingsProvider(PermissionsProvider *this, struct ISettingsProvider **a2)
{
  DWORD CurrentThreadId; // eax
  __int64 v5; // rcx

  *a2 = 0LL;
  CurrentThreadId = GetCurrentThreadId();
  v5 = *(_QWORD *)this;
  if ( *((_DWORD *)this + 4) == CurrentThreadId )
    return (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct ISettingsProvider **))(v5 + 8))(
             *(_QWORD *)(v5 + 8),
             &GUID_5fc0f146_1b06_44ca_a568_283acd690e00,
             a2);
  else
    return AgileGitPtr::CopyLocal((AgileGitPtr *)(v5 + 16), &GUID_5fc0f146_1b06_44ca_a568_283acd690e00, (void **)a2);
}
