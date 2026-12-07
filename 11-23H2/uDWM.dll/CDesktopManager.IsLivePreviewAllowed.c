/*
 * XREFs of ?IsLivePreviewAllowed@CDesktopManager@@SA_NXZ
 * Callers:
 *     ?ProcessSyncDwmMessage@CWindowList@@UEAAJW4DWMCMD@@PEAXI_NKPEBU_REMOTE_PORT_VIEW@@PEAJPEAI@Z
 * Callees:
 *     ?CheckAnyPolicy@CDesktopManager@@SA_NK@Z
 *     ?IsFeatureEnabled@CDesktopManager@@SA_NW4DwmFeature@1@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

char CDesktopManager::IsLivePreviewAllowed(void)
{
  char v0; // bl
  int v1; // eax
  int v2; // edx
  int v4; // [rsp+30h] [rbp+8h] BYREF

  v0 = 0;
  v4 = 0;
  v1 = (*(__int64 (__fastcall **)(_QWORD, const wchar_t *, int *))(**((_QWORD **)CDesktopManager::s_pDesktopManagerInstance
                                                                    + 9)
                                                                 + 8LL))(
         *((_QWORD *)CDesktopManager::s_pDesktopManagerInstance + 9),
         L"EnableAeroPeek",
         &v4);
  v2 = v4;
  if ( v1 < 0 )
  {
    v2 = 1;
  }
  v4 = v2;
  if ( v2 && !(unsigned __int8)CDesktopManager::CheckAnyPolicy(1u) )
  {
    return CDesktopManager::IsFeatureEnabled(2);
  }
  return v0;
}
