/*
 * XREFs of ??4?$com_ptr@UIShellItem@@@winrt@@QEAAAEAU01@AEBU01@@Z @ 0x180246638
 * Callers:
 *     ?ValidateTreeRoot@CProperTreeHost@@AEAAJXZ @ 0x1800227E0 (-ValidateTreeRoot@CProperTreeHost@@AEAAJXZ.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ @ 0x180064924 (-unconditional_release_ref@-$com_ptr@UID3D11DeviceContext@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall winrt::com_ptr<IShellItem>::operator=(__int64 *a1, __int64 *a2)
{
  __int64 v3; // rdi

  v3 = *a2;
  if ( *a1 != *a2 )
  {
    if ( *a1 )
      winrt::com_ptr<ID3D11DeviceContext>::unconditional_release_ref(a1);
    *a1 = v3;
    if ( v3 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  }
  return a1;
}
