/*
 * XREFs of ?Release@marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PEAPEAX@Z@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 *     ?unconditional_release_ref@?$com_ptr@UIGlobalInterfaceTable@impl@winrt@@@winrt@@AEAAXXZ
 */

__int64 __fastcall `winrt::impl::make_marshaler'::`2'::marshaler::Release(void *a1)
{
  unsigned int v2; // edi

  v2 = winrt::impl::atomic_ref_count::operator--((volatile signed __int32 *)a1 + 6);
  if ( !v2 && a1 )
  {
    if ( *((_QWORD *)a1 + 2) )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)a1 + 2);
    }
    if ( *((_QWORD *)a1 + 1) )
    {
      winrt::com_ptr<winrt::impl::IGlobalInterfaceTable>::unconditional_release_ref((__int64 *)a1 + 1);
    }
    operator delete(a1);
  }
  return v2;
}
