/*
 * XREFs of ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1804B4584
 * Callers:
 *     ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1804B3740 (-Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Enum@CFontPropertySetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1804CAD90 (-Enum@CFontPropertySetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Initialize@CEnumSetStg@@QEAAJQEBQEBU_tagpropertykey@@IK@Z @ 0x1804B3B34 (-Initialize@CEnumSetStg@@QEAAJQEBQEBU_tagpropertykey@@IK@Z.c)
 *     ?Release@CEnumSetStg@@UEAAKXZ @ 0x1804B43F0 (-Release@CEnumSetStg@@UEAAKXZ.c)
 */

__int64 __fastcall SHCreateSetStgEnum(const GUID **a1, unsigned int a2, struct IEnumSTATPROPSETSTG **ppv)
{
  _QWORD *v6; // rax
  void *v7; // rbx
  int v8; // edi

  *ppv = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 3) = 0;
    *((_DWORD *)v6 + 4) = 0;
    v6[3] = 0LL;
    *v6 = &CEnumSetStg::`vftable';
    *((_DWORD *)v6 + 2) = 1;
    v8 = CEnumSetStg::Initialize((CEnumSetStg *)v6, a1, a2);
    if ( v8 >= 0 )
      v8 = QISearch(
             v7,
             &`CEnumSetStg::QueryInterface'::`2'::qit,
             &GUID_0000013b_0000_0000_c000_000000000046,
             (void **)ppv);
    CEnumSetStg::Release((CEnumSetStg *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
