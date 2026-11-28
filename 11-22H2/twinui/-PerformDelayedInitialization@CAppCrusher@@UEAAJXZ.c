/*
 * XREFs of ?PerformDelayedInitialization@CAppCrusher@@UEAAJXZ @ 0x180090B90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180014FA8 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

HRESULT __fastcall CAppCrusher::PerformDelayedInitialization(CAppCrusher *this)
{
  LPVOID *ppv; // rbx
  HRESULT result; // eax

  ppv = (LPVOID *)((char *)this + 176);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)this + 22);
  result = CoCreateInstance(&CLSID_ShellTaskScheduler, 0LL, 1u, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, ppv);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(LPVOID, __int64, __int64))(*(_QWORD *)*ppv + 48LL))(*ppv, 1LL, 4294967294LL);
  return result;
}
