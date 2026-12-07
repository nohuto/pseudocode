/*
 * XREFs of ?Create@AppInfo@@SAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAPEAV1@@Z
 * Callers:
 *     ?Show@CSettingsFlowController@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@W4SETTINGS_FLOW_INVOCATION_REASON@@PEAG@Z
 * Callees:
 *     ??0AppInfo@@AEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_Initialize@AppInfo@@AEAAXPEAUIUnknown@@PEAUIImmersiveMonitor@@@Z
 */

__int64 __fastcall AppInfo::Create(struct IUnknown *a1, struct IUnknown *a2, struct AppInfo **a3)
{
  unsigned int v3; // ebx
  AppInfo *v8; // rax
  AppInfo *v9; // rax
  struct AppInfo *v10; // rdi

  v3 = 0;
  *a3 = 0LL;
  if ( !a1 )
  {
    return 2147942487LL;
  }
  v8 = (AppInfo *)operator new(0xE8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 && (v9 = AppInfo::AppInfo(v8), (v10 = v9) != 0LL) )
  {
    AppInfo::_Initialize(v9, a1, a2);
    *a3 = v10;
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v3;
}
