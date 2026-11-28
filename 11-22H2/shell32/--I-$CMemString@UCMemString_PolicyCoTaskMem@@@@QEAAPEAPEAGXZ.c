/*
 * XREFs of ??I?$CMemString@UCMemString_PolicyCoTaskMem@@@@QEAAPEAPEAGXZ @ 0x1802FCB50
 * Callers:
 *     ?GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x1801A95B0 (-GetIcon@COpenCommand@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

LPVOID *__fastcall CMemString<CMemString_PolicyCoTaskMem>::operator&(LPVOID *a1)
{
  CoTaskMemFree(*a1);
  return a1;
}
