/*
 * XREFs of ?Release@marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PEAPEAX@Z@UEAAIXZ @ 0x18012E1E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ @ 0x18012FCB8 (-unconditional_release_ref@-$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ.c)
 */

__int64 __fastcall `winrt::impl::make_marshaler'::`2'::marshaler::Release(
        volatile signed __int32 *Block,
        __int64 a2,
        __int64 a3)
{
  int v4; // edi
  _QWORD *v5; // rcx

  v4 = _InterlockedDecrement(Block + 6);
  if ( v4 )
  {
    if ( v4 < 0 )
    {
      _o_terminate(Block, a2, a3);
      __debugbreak();
      JUMPOUT(0x18012E249LL);
    }
  }
  else if ( Block )
  {
    v5 = Block + 4;
    if ( *v5 )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(v5);
    if ( *((_QWORD *)Block + 1) )
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref(Block + 2);
    operator delete((void *)Block);
  }
  return (unsigned int)v4;
}
