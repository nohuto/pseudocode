/*
 * XREFs of ?Release@?$implements_delegate@UAsyncActionCompletedHandler@Foundation@Windows@winrt@@V_lambda_cc934bcfcfb2415fd654dddf326e340e_@@@impl@winrt@@UEAAIXZ @ 0x18012DF20
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012FCB8 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall winrt::impl::implements_delegate<winrt::Windows::Foundation::AsyncActionCompletedHandler,_lambda_cc934bcfcfb2415fd654dddf326e340e_>::Release(
        volatile signed __int32 *Block,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rcx
  unsigned int v5; // edi

  v4 = 0xFFFFFFFFLL;
  v5 = _InterlockedDecrement(Block + 4);
  if ( v5 )
  {
    if ( (v5 & 0x80000000) == 0 )
      return v5;
    goto LABEL_9;
  }
  if ( !Block )
    return v5;
  v4 = (unsigned int)_InterlockedDecrement(&`winrt::get_module_lock'::`2'::s_lock);
  if ( (int)v4 < 0 )
  {
LABEL_9:
    _o_terminate(v4, a2, a3);
    __debugbreak();
    JUMPOUT(0x18012DF8DLL);
  }
  if ( *((_QWORD *)Block + 1) )
    winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(Block + 2);
  operator delete((void *)Block);
  return v5;
}
