/*
 * XREFs of ??$Make@VCExtensionListContextMenu@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCExtensionListContextMenu@@@12@XZ
 * Callers:
 *     ?_HandleContextMenuEvent@CExtensionListContextMenuBehavior@@AEAAXAEBUTileContextMenuEvent@@@Z
 * Callees:
 *     ??0CExtensionListContextMenu@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAAXPEAVCExtensionListContextMenu@@@Z
 */

__int64 *__fastcall Microsoft::WRL::Details::Make<CExtensionListContextMenu,>(__int64 *a1)
{
  CExtensionListContextMenu *v2; // rax
  volatile int *v3; // rax

  *a1 = 0LL;
  v2 = (CExtensionListContextMenu *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = (volatile int *)CExtensionListContextMenu::CExtensionListContextMenu(v2);
    Microsoft::WRL::ComPtr<CExtensionListContextMenu>::Attach(a1, v3);
  }
  return a1;
}
