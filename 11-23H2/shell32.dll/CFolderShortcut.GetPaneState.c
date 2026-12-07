/*
 * XREFs of ?GetPaneState@CFolderShortcut@@UEAAJAEBU_GUID@@PEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetTargetFolder@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CFolderShortcut::GetPaneState(struct IUnknown *this, const struct _GUID *a2, unsigned int *a3)
{
  int TargetFolder; // ebx
  void *v7; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0;
  TargetFolder = CFolderShortcut::_GetTargetFolder(this - 15, &GUID_e07010ec_bc17_44c0_97b0_46c7c95b9edc, &v7);
  if ( TargetFolder >= 0 )
  {
    TargetFolder = (*(__int64 (__fastcall **)(void *, const struct _GUID *, unsigned int *))(*(_QWORD *)v7 + 24LL))(
                     v7,
                     a2,
                     a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)TargetFolder;
}
