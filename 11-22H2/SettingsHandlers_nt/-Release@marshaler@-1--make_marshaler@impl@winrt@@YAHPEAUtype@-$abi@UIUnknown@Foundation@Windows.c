/*
 * XREFs of ?Release@marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@34@PEAPEAX@Z@UEAAIXZ @ 0x18010DFD0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??Fatomic_ref_count@impl@winrt@@QEAAIXZ @ 0x1800F7B6C (--Fatomic_ref_count@impl@winrt@@QEAAIXZ.c)
 *     ??1marshaler@?1??make_marshaler@impl@winrt@@YAHPEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@23@PEAPEAX@Z@QEAA@XZ @ 0x1801067E0 (--1marshaler@-1--make_marshaler@impl@winrt@@YAHPEAUtype@-$abi@UIUnknown@Foundation@Windows@winrt.c)
 */

__int64 __fastcall `winrt::impl::make_marshaler'::`2'::marshaler::Release(volatile signed __int32 *Block)
{
  unsigned int v2; // edi

  v2 = winrt::impl::atomic_ref_count::operator--(Block + 6);
  if ( !v2 && Block )
  {
    `winrt::impl::make_marshaler'::`2'::marshaler::~marshaler((__int64)Block);
    operator delete((void *)Block);
  }
  return v2;
}
