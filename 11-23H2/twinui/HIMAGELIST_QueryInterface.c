/*
 * XREFs of HIMAGELIST_QueryInterface @ 0x18014AAB4
 * Callers:
 *     CreateBitmapFromIcon @ 0x18011A766 (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x18014ACE0 (_GetProcFromComCtl32.c)
 */

HRESULT __stdcall HIMAGELIST_QueryInterface(HIMAGELIST himl, const IID *const riid, void **ppv)
{
  __int64 (__fastcall *v3)(HIMAGELIST, GUID *, void **); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, GUID *, void **))qword_180549DA8;
  if ( qword_180549DA8 == -1 )
  {
    GetProcFromComCtl32(&qword_180549DA8, "HIMAGELIST_QueryInterface", ppv);
    v3 = (__int64 (__fastcall *)(HIMAGELIST, GUID *, void **))qword_180549DA8;
  }
  if ( v3 )
    return v3(himl, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, ppv);
  else
    return -2147467259;
}
