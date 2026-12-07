/*
 * XREFs of std::_Func_impl_no_alloc__lambda_55bbdd01f859b2b681de89e14de0bd19__void_::_Do_call
 * Callers:
 *     <none>
 * Callees:
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBA_NXZ
 *     ?OnApplicationStateChanged@CApplicationManager@@QEAAJPEBG_KKW4__MIDL___MIDL_itf_playbackmanagerrpc_0000_0000_0002@@@Z
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_55bbdd01f859b2b681de89e14de0bd19__void_::_Do_call(__int64 a1)
{
  int v1; // edx
  CApplication *v2; // rcx
  __int64 v3; // r8
  int v4; // r9d

  if ( std::_String_val<std::_Simple_types<unsigned short>>::_Large_mode_engaged(
         *(_QWORD *)(a1 + 8),
         *(unsigned int *)(a1 + 36),
         *(_QWORD *)(a1 + 24),
         *(unsigned int *)(a1 + 32)) )
  {
    v2 = *(CApplication **)v2;
  }
  return CApplicationManager::OnApplicationStateChanged(v2, (wchar_t *)v2, v3, v4, v1);
}
