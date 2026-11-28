/*
 * XREFs of ?GetBandDependencyArray@CBandWorkArea@@UEAAJPEAPEAUIBandIDArray@@@Z @ 0x180022750
 * Callers:
 *     <none>
 * Callees:
 *     ??0CBandIDArray@@QEAA@XZ @ 0x18002281C (--0CBandIDArray@@QEAA@XZ.c)
 *     DSA_Clone @ 0x18005F9F0 (DSA_Clone.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CBandWorkArea::GetBandDependencyArray(CBandWorkArea *this, struct IBandIDArray **a2)
{
  struct _DSA *v2; // rdi
  CBandIDArray *v4; // rax
  CBandIDArray *v5; // rbx
  HDSA v6; // rax
  unsigned int v7; // edi

  v2 = (struct _DSA *)*((_QWORD *)this + 3);
  *a2 = 0LL;
  v4 = (CBandIDArray *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 && (v5 = CBandIDArray::CBandIDArray(v4)) != 0LL )
  {
    v6 = DSA_Clone(v2);
    *((_QWORD *)v5 + 2) = v6;
    if ( v6 )
    {
      v7 = 0;
      (**(void (__fastcall ***)(CBandIDArray *, GUID *, struct IBandIDArray **))v5)(
        v5,
        &GUID_fe1989fd_9fca_4844_a65c_dcce0c9f4d2e,
        a2);
    }
    else
    {
      v7 = -2147024882;
    }
    (*(void (__fastcall **)(CBandIDArray *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
