/*
 * XREFs of ?SHCreateSetStgEnum@@YAJQEBQEBU_tagpropertykey@@IPEAPEAUIEnumSTATPROPSETSTG@@@Z
 * Callers:
 *     ?Enum@CFontPropertySetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z
 *     ?Enum@CINIPropSetStg@@UEAAJPEAPEAUIEnumSTATPROPSETSTG@@@Z
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Initialize@CEnumSetStg@@QEAAJQEBQEBU_tagpropertykey@@IK@Z
 *     ?Release@CEnumSetStg@@UEAAKXZ
 */

__int64 __fastcall SHCreateSetStgEnum(
        const struct _tagpropertykey *const *a1,
        unsigned int a2,
        struct IEnumSTATPROPSETSTG **ppv)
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
    {
      v8 = QISearch(
             v7,
             &`CEnumSetStg::QueryInterface'::`2'::qit,
             &GUID_0000013b_0000_0000_c000_000000000046,
             (void **)ppv);
    }
    CEnumSetStg::Release((CEnumSetStg *)v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
