/*
 * XREFs of ?Shutdown@DeviceUninstaller@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?Revoke@AgileGitPtr@@QEAAJXZ
 *     WPP_SF_S
 */

void __fastcall DeviceUninstaller::Shutdown(DeviceUninstaller *this)
{
  __int64 v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // [rsp+30h] [rbp+8h] BYREF

  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control[2].Flags[0] & 1) != 0
    && WPP_GLOBAL_Control[2].Level >= 4u )
  {
    WPP_SF_S(
      WPP_GLOBAL_Control[2].Logger,
      0xAu,
      (__int64)&WPP_b7de0248b7c038f71740ea2c863b9c97_Traceguids,
      *((const wchar_t **)this + 11));
  }
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 48));
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 48);
  v2 = *((_QWORD *)this + 15);
  *((_QWORD *)this + 15) = 0LL;
  AgileGitPtr::Revoke((DeviceUninstaller *)((char *)this + 136));
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 14);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v3);
  if ( v2 )
  {
    DevCloseObjectQuery(v2);
  }
}
