/*
 * XREFs of ?CreateInstance@CBackstackApp@@SAJPEAUIImmersiveApplication@@_NAEBU_GUID@@PEAPEAX@Z @ 0x180174E0C
 * Callers:
 *     ?GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z @ 0x18002B9E0 (-GetBackstack@CBackstackManager@@UEAAJPEAPEAUIObjectArray@@H@Z.c)
 * Callees:
 *     ?GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z @ 0x180017718 (-GetBackstackTimestampForApp@BackstackHelpers@@YAJPEAUIImmersiveApplication@@PEAU_FILETIME@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z @ 0x180174CD4 (--0CBackstackApp@@QEAA@PEAUIImmersiveApplication@@@Z.c)
 */

__int64 __fastcall CBackstackApp::CreateInstance(
        struct IImmersiveApplication *this,
        char a2,
        const struct _GUID *a3,
        void **a4)
{
  CBackstackApp *v7; // rax
  CBackstackApp *v8; // rax
  struct _FILETIME *v9; // r8
  CBackstackApp *v10; // rbx
  unsigned int v11; // edi

  *a4 = 0LL;
  v7 = (CBackstackApp *)operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v7 && (v8 = CBackstackApp::CBackstackApp(v7, this), (v10 = v8) != 0LL) )
  {
    *((_BYTE *)v8 + 32) = a2;
    BackstackHelpers::GetBackstackTimestampForApp(this, (CBackstackApp *)((char *)v8 + 24), v9);
    v11 = (**(__int64 (__fastcall ***)(CBackstackApp *, GUID *, void **))v10)(
            v10,
            &GUID_cd9b3887_5228_4114_ae2c_70abdd8b2e76,
            a4);
    (*(void (__fastcall **)(CBackstackApp *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v11;
}
