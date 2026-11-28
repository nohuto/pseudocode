/*
 * XREFs of ?Clone@CEnumPropStg@@UEAAJPEAPEAUIEnumSTATPROPSTG@@@Z @ 0x1804B2D30
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF778 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CEnumPropStg@@QEAA@PEBV0@@Z @ 0x1804B2994 (--0CEnumPropStg@@QEAA@PEBV0@@Z.c)
 *     ?Release@CEnumPropStg@@UEAAKXZ @ 0x1804B3D10 (-Release@CEnumPropStg@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CEnumPropStg::Clone(CEnumPropStg *this, struct IEnumSTATPROPSTG **ppv)
{
  unsigned int v4; // edi
  CEnumPropStg *v5; // rax
  CEnumPropStg *v6; // rbx

  v4 = -2147024882;
  v5 = (CEnumPropStg *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
    v6 = CEnumPropStg::CEnumPropStg(v5, this);
  else
    v6 = 0LL;
  if ( v6 )
  {
    v4 = QISearch(
           v6,
           &`CEnumPropStg::QueryInterface'::`2'::qit,
           &GUID_00000139_0000_0000_c000_000000000046,
           (void **)ppv);
    CEnumPropStg::Release(v6);
  }
  return v4;
}
