/*
 * XREFs of ?s_CreateInstance@CTLTStore@@SAJPEAUICriticalSection@@PEAPEAV1@@Z @ 0x180359BC8
 * Callers:
 *     ?InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@@Z @ 0x180358320 (-InitThumbnailLookupTable@CThumbnailLookupTable@@QEAAJIIHHW4TLT_CONFIGFLAGS@@PEAPEAU_IMAGELIST@@.c)
 * Callees:
 *     DSA_Create @ 0x18009B75C (DSA_Create.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Release@CTLTStore@@UEAAKXZ @ 0x1801B05B0 (-Release@CTLTStore@@UEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CTLTStore::s_CreateInstance(struct ICriticalSection *a1, struct CTLTStore **a2)
{
  unsigned int v4; // ebx
  _DWORD *v5; // rax
  _DWORD *v6; // rdi
  HDSA v7; // rax

  v4 = 0;
  *a2 = 0LL;
  v5 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *(_QWORD *)v5 = &CTLTStore::`vftable';
    v5[2] = 1;
    *((_QWORD *)v5 + 2) = 0LL;
    *((_QWORD *)v5 + 3) = a1;
    (*(void (__fastcall **)(struct ICriticalSection *))(*(_QWORD *)a1 + 8LL))(a1);
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    v7 = DSA_Create(120, 8);
    *((_QWORD *)v6 + 2) = v7;
    if ( v7 )
    {
      *a2 = (struct CTLTStore *)v6;
      _InterlockedIncrement(v6 + 2);
    }
    else
    {
      v4 = -2147024882;
    }
    CTLTStore::Release((CTLTStore *)v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
