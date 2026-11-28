/*
 * XREFs of ?Open@CINIPropSetStg@@UEAAJAEBU_GUID@@KPEAPEAUIPropertyStorage@@@Z @ 0x1804B4010
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CINIPropStg@@QEAA@PEAVCINIPropSetStg@@AEBU_GUID@@K@Z @ 0x1804B3150 (--0CINIPropStg@@QEAA@PEAVCINIPropSetStg@@AEBU_GUID@@K@Z.c)
 *     ?Initialize@CINIPropStg@@QEAAJPEAUICachedPrivateProfile@@PEAUHKEY__@@@Z @ 0x1804B3C10 (-Initialize@CINIPropStg@@QEAAJPEAUICachedPrivateProfile@@PEAUHKEY__@@@Z.c)
 *     ?Release@CINIPropStg@@UEAAKXZ @ 0x1804B4480 (-Release@CINIPropStg@@UEAAKXZ.c)
 */

__int64 __fastcall CINIPropSetStg::Open(
        CINIPropSetStg *this,
        const struct _GUID *a2,
        int a3,
        struct IPropertyStorage **a4)
{
  CINIPropStg *v8; // rax
  CINIPropStg *v9; // rax
  CINIPropStg *v10; // rdi
  int v11; // ebx

  *a4 = 0LL;
  if ( *((_QWORD *)this + 5) )
  {
    v8 = (CINIPropStg *)operator new(0xA0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 && (v9 = CINIPropStg::CINIPropStg(v8, (CINIPropSetStg *)((char *)this - 16), a2, a3), (v10 = v9) != 0LL) )
    {
      v11 = CINIPropStg::Initialize(v9, *((IUnknown **)this + 5), *((HKEY *)this + 3));
      if ( v11 >= 0 )
        v11 = QISearch(v10, &stru_1806E1DC0, &GUID_00000138_0000_0000_c000_000000000046, (void **)a4);
      CINIPropStg::Release(v10);
    }
    else
    {
      return (unsigned int)-2147287032;
    }
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v11;
}
