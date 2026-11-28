/*
 * XREFs of ??_G?$ComPtr@UIEdgeUiManagerInternal@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18008FC7C
 * Callers:
 *     ??1CEdgeUiDeviceManager@@EEAA@XZ @ 0x180017224 (--1CEdgeUiDeviceManager@@EEAA@XZ.c)
 *     ?RemoveEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z @ 0x18008FC10 (-RemoveEdgeUiManager@CEdgeUiDeviceManager@@UEAAJPEAUIEdgeUiManagerInternal@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall Microsoft::WRL::ComPtr<IEdgeUiManagerInternal>::`scalar deleting destructor'(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return a1;
}
