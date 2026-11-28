/*
 * XREFs of ?invoke@?$variadic_delegate@V_lambda_f56b0d58419c4a1421ecd6dfaa18689b_@@XPEBVDeviceLostHelper@@@impl@winrt@@UEAAXAEBQEBVDeviceLostHelper@@@Z @ 0x180603920
 * Callers:
 *     <none>
 * Callees:
 *     ?get@?$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ @ 0x1800C0EC4 (-get@-$weak_ref@VWallpaper2@@@winrt@@QEBA@XZ.c)
 *     ?unconditional_release_ref@?$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ @ 0x1800C2AEC (-unconditional_release_ref@-$com_ptr@VWallpaper2@@@winrt@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall winrt::impl::variadic_delegate<_lambda_f56b0d58419c4a1421ecd6dfaa18689b_,void,DeviceLostHelper const *>::invoke(
        __int64 a1,
        _QWORD *a2)
{
  __int64 v3; // rdi
  _QWORD *result; // rax
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF

  v3 = a1 + 8;
  result = winrt::weak_ref<Wallpaper2>::get((__int64 *)(a1 + 8), &v5);
  if ( v5 )
    result = (_QWORD *)(*(__int64 (__fastcall **)(__int64, _QWORD))(v3 + 8))(v5 + *(int *)(v3 + 16), *a2);
  if ( v5 )
    return (_QWORD *)winrt::com_ptr<Wallpaper2>::unconditional_release_ref(&v5);
  return result;
}
