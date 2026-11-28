/*
 * XREFs of ?_Destroy@?$_Ref_count@VCHandWritingData@@@std@@EEAAXXZ @ 0x1800EA3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 */

void __fastcall std::_Ref_count<CHandWritingData>::_Destroy(__int64 a1)
{
  void *v1; // rcx

  v1 = *(void **)(a1 + 16);
  if ( v1 )
    operator delete(v1);
}
