/*
 * XREFs of _lambda_91e1e6705d5da09dc09487157dc459bf_::__lambda_91e1e6705d5da09dc09487157dc459bf_ @ 0x1801F1F64
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___::_scalar_deleting_destructor_ @ 0x1801F2540 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_91e1e6705d5da09dc09487157dc459bf___--_scala.c)
 *     ?_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@Windows@@IEAAJPEBGW4APPLICATION_VIEW_SIZE_PREFERENCE@@_KW4ActivationSource@2345@PEAUHSTRING__@@PEAUHWND__@@@Z @ 0x1801F7340 (-_ExecuteActionThroughUriScheme@ContactActionControlItemBase@Internal@Contacts@ApplicationModel@.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

void __fastcall lambda_91e1e6705d5da09dc09487157dc459bf_::__lambda_91e1e6705d5da09dc09487157dc459bf_(__int64 *a1)
{
  __int64 v2; // rcx

  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 10));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(a1 + 2));
  v2 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
}
