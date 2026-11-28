/*
 * XREFs of _GetIconOverlayManagerImpl @ 0x18016853C
 * Callers:
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z @ 0x1800E8130 (-Init@CGetFileOrIconInfo@@QEAAJI@Z.c)
 *     SHGetIconOverlayIndexW @ 0x1802CE430 (SHGetIconOverlayIndexW.c)
 * Callees:
 *     IconOverlayManagerInit @ 0x180067820 (IconOverlayManagerInit.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetIconOverlayManagerImpl(struct IUnknown *a1, _QWORD *a2)
{
  char v3; // di
  unsigned int v4; // ebx

  *a2 = 0LL;
  v3 = (char)a1;
  v4 = -2147467259;
  if ( (unsigned int)IconOverlayManagerInit(a1) )
  {
    if ( v3 && !g_fLoadExternalOverlays )
      ((void (__fastcall *)(struct IUnknown *, __int64))qword_180758D78->lpVtbl[1].Release)(qword_180758D78, 3LL);
    ((void (__fastcall *)(struct IUnknown *))qword_180758D78->lpVtbl->AddRef)(qword_180758D78);
    v4 = 0;
    *a2 = qword_180758D78;
  }
  return v4;
}
