/*
 * XREFs of wil::details::lambda_call__lambda_c64281287319aa5b7826abc6f0592cbd___::_lambda_call__lambda_c64281287319aa5b7826abc6f0592cbd___ @ 0x180117C68
 * Callers:
 *     ?Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036C394 (-Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 *     _PassThroughDropTarget::Drop_::_1_::dtor$2 @ 0x18036C5E6 (_PassThroughDropTarget--Drop_--_1_--dtor$2.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::lambda_call__lambda_c64281287319aa5b7826abc6f0592cbd___::_lambda_call__lambda_c64281287319aa5b7826abc6f0592cbd___(
        _BYTE *a1)
{
  __int64 result; // rax

  if ( a1[8] )
  {
    a1[8] = 0;
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(***(_QWORD ***)a1 + 48LL))(**(_QWORD **)a1, 0LL);
  }
  return result;
}
