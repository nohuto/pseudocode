/*
 * XREFs of ?s_CreateInstance@CRawTouchProcessor@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18035B4D8
 * Callers:
 *     ?_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z @ 0x18035A59C (-_RegisterDigitizerRawInput@CRawInputProvider@@AEAAX_N@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0CRawTouchProcessor@@QEAA@XZ @ 0x18035A9F4 (--0CRawTouchProcessor@@QEAA@XZ.c)
 */

__int64 __fastcall CRawTouchProcessor::s_CreateInstance(const struct _GUID *a1, void **a2)
{
  CRawTouchProcessor *v3; // rax
  CRawTouchProcessor *v4; // rbx
  CRawTouchProcessor *v5; // rax
  CRawTouchProcessor *v6; // rbx
  unsigned int v7; // edi

  *a2 = 0LL;
  v3 = (CRawTouchProcessor *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v4 = v3;
  if ( v3 && (memset_0(v3, 0, 0x40uLL), v5 = CRawTouchProcessor::CRawTouchProcessor(v4), (v6 = v5) != 0LL) )
  {
    v7 = (**(__int64 (__fastcall ***)(CRawTouchProcessor *, GUID *, void **))v5)(
           v5,
           &GUID_3b78ef14_8114_48fc_bc7b_c8805cdbf963,
           a2);
    (*(void (__fastcall **)(CRawTouchProcessor *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v7;
}
