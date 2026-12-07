/*
 * XREFs of ??1?$lambda_call@V_lambda_208d61be655f3644b49a98df515ae814_@@@details@wil@@QEAA@XZ
 * Callers:
 *     _BluetoothControls::BluetoothControl_IVolumeControlHandler_BluetoothControls::BluetoothVolume_::RuntimeClassInitialize_::_1_::dtor$5
 * Callees:
 *     ?reset@?$com_ptr_t@UIPropertySet@Collections@Foundation@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call<_lambda_208d61be655f3644b49a98df515ae814_>::~lambda_call<_lambda_208d61be655f3644b49a98df515ae814_>(
        _BYTE *a1)
{
  __int64 v2; // rcx
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    v2 = *(_QWORD *)(*(_QWORD *)a1 + 104LL);
    if ( v2 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    }
    return wil::com_ptr_t<Windows::Foundation::Collections::IPropertySet,wil::err_returncode_policy>::reset((__int64 *)(*(_QWORD *)a1 + 104LL));
  }
  return result;
}
