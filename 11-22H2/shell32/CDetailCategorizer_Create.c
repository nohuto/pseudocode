/*
 * XREFs of CDetailCategorizer_Create @ 0x1802DE220
 * Callers:
 *     ?GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1802D9460 (-GetCategorizerForPropertyKey@@YAJAEBU_tagpropertykey@@HPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EF190 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z @ 0x1802D7810 (--0CDetailCategorizer@@QEAA@AEBU_GUID@@AEBU_tagpropertykey@@@Z.c)
 *     ?Initialize@CDetailCategorizer@@QEAAJXZ @ 0x1802DA3E8 (-Initialize@CDetailCategorizer@@QEAAJXZ.c)
 */

__int64 __fastcall CDetailCategorizer_Create(struct _tagpropertykey *a1, __int64 a2, _QWORD *a3)
{
  int v6; // edi
  CDetailCategorizer *v7; // rax
  const struct _GUID *v8; // rdx
  HINSTANCE v9; // r9
  HDPA *v10; // rax
  HDPA *v11; // rbx

  *a3 = 0LL;
  v6 = -2147024882;
  v7 = (CDetailCategorizer *)operator new(0xC8uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 )
  {
    v10 = (HDPA *)CDetailCategorizer::CDetailCategorizer(v7, v8, a1, v9);
    v11 = v10;
    if ( v10 )
    {
      v6 = CDetailCategorizer::Initialize(v10);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(HDPA *, __int64, _QWORD *))*v11)(v11, a2, a3);
      (*((void (__fastcall **)(HDPA *))*v11 + 2))(v11);
    }
  }
  return (unsigned int)v6;
}
