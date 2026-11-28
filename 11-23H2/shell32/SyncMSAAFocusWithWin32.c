/*
 * XREFs of SyncMSAAFocusWithWin32 @ 0x180642010
 * Callers:
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1804A2308 (-_HideDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

void SyncMSAAFocusWithWin32()
{
  HWND Focus; // rbx
  int v1; // edi
  VARIANTARG pvarg; // [rsp+20h] [rbp-28h] BYREF
  void *ppvObject; // [rsp+50h] [rbp+8h] BYREF

  Focus = GetFocus();
  if ( Focus && IsWinEventHookInstalled(0x8005u) )
  {
    v1 = 0;
    if ( AccessibleObjectFromWindow(Focus, 0xFFFFFFFC, &GUID_618736e0_3c3d_11cf_810c_00aa00389b71, &ppvObject) < 0 )
      goto LABEL_8;
    pvarg.vt = 3;
    memset(&pvarg.decVal.scale, 0, 22);
    if ( (*(int (__fastcall **)(void *, VARIANTARG *))(*(_QWORD *)ppvObject + 144LL))(ppvObject, &pvarg) >= 0
      && pvarg.vt == 3 )
    {
      NotifyWinEvent(0x8005u, Focus, -4, pvarg.lVal);
      v1 = 1;
    }
    VariantClear(&pvarg);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvObject + 16LL))(ppvObject);
    if ( !v1 )
LABEL_8:
      NotifyWinEvent(0x8005u, Focus, -4, 0);
  }
}
