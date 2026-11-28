/*
 * XREFs of ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x180101B74
 * Callers:
 *     ?Enum@CFontPropertySetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x1801017C0 (-Enum@CFontPropertySetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 *     ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z @ 0x18042D2A0 (-Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z.c)
 * Callees:
 *     ?Release@CEnumSetStg@@UEAAKXZ @ 0x180101C40 (-Release@CEnumSetStg@@UEAAKXZ.c)
 *     ?Initialize@CEnumSetStg@@QEAAJQEBQEBU_tagpropertykey@@IK@Z @ 0x180101CB4 (-Initialize@CEnumSetStg@@QEAAJQEBQEBU_tagpropertykey@@IK@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall SHCreateSetStgEnum(
        const struct _tagpropertykey *const *a1,
        unsigned int a2,
        struct IEnumSTATPROPSETSTG **ppv)
{
  _QWORD *v6; // rax
  unsigned int v7; // r9d
  void *v8; // rbx
  HRESULT v9; // edi

  *ppv = 0LL;
  v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v8 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 3) = 0;
    *((_DWORD *)v6 + 4) = 0;
    v6[3] = 0LL;
    *v6 = &CEnumSetStg::`vftable';
    *((_DWORD *)v6 + 2) = 1;
    v9 = CEnumSetStg::Initialize((CEnumSetStg *)v6, a1, a2, v7);
    if ( v9 >= 0 )
      v9 = QISearch(
             v8,
             &`CEnumSetStg::QueryInterface'::`2'::qit,
             &GUID_0000013b_0000_0000_c000_000000000046,
             (void **)ppv);
    CEnumSetStg::Release((CEnumSetStg *)v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v9;
}
