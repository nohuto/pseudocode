/*
 * XREFs of ?SwitchToDesktop@CApplicationManager@@UEAAJPEBUtagPOINT@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?SwitchToDesktopOnMonitor@CApplicationManager@@UEAAJPEAUIImmersiveMonitor@@W4IAM_DESKTOP_SWITCH_OPTION@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationManager::SwitchToDesktop(__int64 a1, __int64 a2, unsigned int a3, int *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rdi
  void (__fastcall *v9)(__int64, __int64, GUID *, GUID *, __int64 *); // rbx
  unsigned int v10; // ebx
  __int64 v12; // [rsp+50h] [rbp+8h] BYREF

  v7 = 0LL;
  v12 = 0LL;
  if ( a2 )
  {
    v8 = *(_QWORD *)(a1 + 408);
    v9 = *(void (__fastcall **)(__int64, __int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 96LL);
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v12);
    v9(v8, a2, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, &v12);
    v7 = v12;
  }
  v10 = CApplicationManager::SwitchToDesktopOnMonitor((int **)a1, v7, a3, a4);
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v12);
  return v10;
}
