/*
 * XREFs of std::_Func_impl_no_alloc__lambda_2f91230d5263cfdecd1c9667b3e483e9__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?OnHostedAppStateChanged@CApplicationManager@@QEAAJPEBG_KKH@Z
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_2f91230d5263cfdecd1c9667b3e483e9__void_::_Do_call(__int64 a1)
{
  int v1; // edx
  CApplicationManager *v2; // rcx
  __int64 v3; // r8
  int v4; // r9d

  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(
         *(_QWORD *)(a1 + 8),
         *(unsigned int *)(a1 + 36),
         *(_QWORD *)(a1 + 24),
         *(unsigned int *)(a1 + 32)) )
  {
    v2 = *(CApplicationManager **)v2;
  }
  return CApplicationManager::OnHostedAppStateChanged(v2, (const unsigned __int16 *)v2, v3, v4, v1);
}
