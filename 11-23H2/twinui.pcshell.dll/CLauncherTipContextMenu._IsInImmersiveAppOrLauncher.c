/*
 * XREFs of ?_IsInImmersiveAppOrLauncher@CLauncherTipContextMenu@@AEAA_NXZ
 * Callers:
 *     ?_ExecuteCommand@CLauncherTipContextMenu@@AEAAXV?$ComPtr@V?$CRefCountedObject@ULauncherTipMenuCommand@CLauncherTipContextMenu@@@@@WRL@Microsoft@@@Z
 * Callees:
 *     ?_EnsureImmersiveModeCheck@CLauncherTipContextMenu@@AEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

char __fastcall CLauncherTipContextMenu::_IsInImmersiveAppOrLauncher(CLauncherTipContextMenu *this)
{
  char v2; // bl
  int v4; // [rsp+38h] [rbp+10h] BYREF
  int v5; // [rsp+40h] [rbp+18h] BYREF

  v2 = 0;
  if ( CLauncherTipContextMenu::_EnsureImmersiveModeCheck(this) >= 0
    && (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 19) + 56LL))(*((_QWORD *)this + 19), &v4) >= 0 )
  {
    if ( v4 )
    {
      return 1;
    }
    else if ( (*(int (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 20) + 24LL))(*((_QWORD *)this + 20), &v5) >= 0 )
    {
      return v5 == 1;
    }
  }
  return v2;
}
