/*
 * XREFs of ?_IsVisible@CAppInstanceView@@AEAA_NXZ @ 0x180305C50
 * Callers:
 *     ?AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z @ 0x1802F9580 (-AddItemByTogglingSelection@CAppInstanceView@@UEAAJPEBGPEAUIBindCtx@@@Z.c)
 *     ?SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z @ 0x180302D40 (-SetSaveFileName@CAppInstanceView@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z @ 0x1803068EC (-_SetPickerLocationTitle@CAppInstanceView@@AEAAJAEBVString@Internal@Windows@@_N@Z.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

char __fastcall CAppInstanceView::_IsVisible(CAppInstanceView *this)
{
  __int64 v1; // rcx
  char v2; // bl

  v1 = *((_QWORD *)this + 42);
  v2 = 0;
  if ( v1 )
    return (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v1 + 120LL))(v1) != 0;
  return v2;
}
