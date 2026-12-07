/*
 * XREFs of ?Release@marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PEAPEAX@Z@UEAAIXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??_Gmarshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@PEAPEAX@Z@QEAAPEAXI@Z
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ
 */

__int64 __fastcall `winrt::impl::make_marshaler'::`2'::marshaler::Release(__int64 a1)
{
  unsigned int v2; // edi

  v2 = winrt::impl::atomic_ref_count::operator--((volatile signed __int32 *)(a1 + 24));
  if ( !v2 && a1 )
  {
    `winrt::impl::make_marshaler'::`2'::marshaler::`scalar deleting destructor'(a1);
  }
  return v2;
}
