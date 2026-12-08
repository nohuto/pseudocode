/*
 * XREFs of _GetIconOverlayManagerImpl
 * Callers:
 *     ?Init@CGetFileOrIconInfo@@QEAAJI@Z
 *     RefreshOverlayImages
 *     SHELL32_GetIconOverlayManager
 *     SHGetIconOverlayIndexW
 * Callees:
 *     _guard_xfg_dispatch_icall_nop
 *     IconOverlayManagerInit
 */

__int64 __fastcall GetIconOverlayManagerImpl(struct IUnknown *a1, struct IUnknown *a2)
{
  char v3; // di
  unsigned int v4; // ebx

  a2->lpVtbl = 0LL;
  v3 = (char)a1;
  v4 = -2147467259;
  if ( (unsigned int)IconOverlayManagerInit(a1) )
  {
    if ( v3 && !g_fLoadExternalOverlays )
    {
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)qword_180828360 + 40LL))(qword_180828360, 3LL);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_180828360 + 8LL))(qword_180828360);
    v4 = 0;
    a2->lpVtbl = (struct IUnknownVtbl *)qword_180828360;
  }
  return v4;
}
