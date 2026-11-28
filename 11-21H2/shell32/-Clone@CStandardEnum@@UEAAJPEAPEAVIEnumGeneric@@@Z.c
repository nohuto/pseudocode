/*
 * XREFs of ?Clone@CStandardEnum@@UEAAJPEAPEAVIEnumGeneric@@@Z @ 0x1805A2070
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z @ 0x1805A1EB4 (--0CStandardEnum@@QEAA@AEBU_GUID@@HHHPEAXP6AX1PEBXK@Z@Z.c)
 *     ?QueryInterface@CStandardEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805A2340 (-QueryInterface@CStandardEnum@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CStandardEnum@@UEAAKXZ @ 0x1805A23A0 (-Release@CStandardEnum@@UEAAKXZ.c)
 */

__int64 __fastcall CStandardEnum::Clone(CStandardEnum *this, struct IEnumGeneric **a2)
{
  int Interface; // esi
  CStandardEnum *v5; // rcx
  CStandardEnum *v6; // rax
  CStandardEnum *v7; // rdi

  *a2 = 0LL;
  Interface = -2147024882;
  v5 = (CStandardEnum *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CStandardEnum::CStandardEnum(
           v5,
           (const struct _GUID *)((char *)this + 12),
           0,
           *((_DWORD *)this + 7),
           *((_DWORD *)this + 8),
           *((void **)this + 6),
           *((void (**)(void *, const void *, unsigned int))this + 8));
    v7 = v6;
    if ( v6 )
    {
      Interface = CStandardEnum::QueryInterface(v6, (const struct _GUID *)((char *)this + 12), (void **)a2);
      if ( Interface >= 0 )
      {
        *((_DWORD *)v7 + 9) = *((_DWORD *)this + 9);
        *((_QWORD *)v7 + 7) = this;
        ++*((_DWORD *)this + 2);
      }
      CStandardEnum::Release(v7);
    }
  }
  return (unsigned int)Interface;
}
