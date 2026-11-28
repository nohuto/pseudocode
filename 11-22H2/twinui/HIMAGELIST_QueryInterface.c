/*
 * XREFs of HIMAGELIST_QueryInterface @ 0x18014B004
 * Callers:
 *     CreateBitmapFromIcon @ 0x18011ADE6 (CreateBitmapFromIcon.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     _GetProcFromComCtl32 @ 0x18014B230 (_GetProcFromComCtl32.c)
 */

HRESULT __stdcall HIMAGELIST_QueryInterface(HIMAGELIST himl, const IID *const riid, void **ppv)
{
  __int64 (__fastcall *v3)(HIMAGELIST, GUID *, void **); // rax

  v3 = (__int64 (__fastcall *)(HIMAGELIST, GUID *, void **))qword_18054ADB8;
  if ( qword_18054ADB8 == -1 )
  {
    GetProcFromComCtl32(&qword_18054ADB8, "HIMAGELIST_QueryInterface", ppv);
    v3 = (__int64 (__fastcall *)(HIMAGELIST, GUID *, void **))qword_18054ADB8;
  }
  if ( v3 )
    return v3(himl, &GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, ppv);
  else
    return -2147467259;
}
