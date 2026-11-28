/*
 * XREFs of ?_GetPickerController@CPickerInvoker@@IEAAJPEAPEAUIPickerController@@@Z @ 0x180346980
 * Callers:
 *     ?Cancel@CPickerInvoker@@QEAAJXZ @ 0x180346344 (-Cancel@CPickerInvoker@@QEAAJXZ.c)
 *     ?_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z @ 0x180346808 (-_CreatePickerController@CPickerInvoker@@IEAAJPEAUHWND__@@PEAPEAUIPickerController@@@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CPickerInvoker::_GetPickerController(RTL_SRWLOCK *this, struct IPickerController **a2)
{
  RTL_SRWLOCK *v4; // rbx
  PVOID Ptr; // rcx
  unsigned int v6; // edi

  *a2 = 0LL;
  v4 = this + 7;
  AcquireSRWLockShared(this + 7);
  Ptr = this[6].Ptr;
  if ( Ptr )
    v6 = (*(__int64 (__fastcall **)(PVOID, GUID *, struct IPickerController **))(*(_QWORD *)Ptr + 24LL))(
           Ptr,
           &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67,
           a2);
  else
    v6 = -2147467259;
  if ( v4 )
    ReleaseSRWLockShared(v4);
  return v6;
}
